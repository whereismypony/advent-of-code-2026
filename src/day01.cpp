#include <algorithm>
#include <fstream>
#include <functional>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

int main(int argc, char **argv) {
  ifstream in(argc > 1 ? argv[1] : "inputs/day01.txt");
  if (!in) {
    cerr << "input file not found\n";
    return 1;
  }

  vector<string> lines;
  for (string line; getline(in, line);)
    lines.push_back(line);

  unordered_map<string, int> frequency_per_id;
  long long part1 = 0, part2 = 0;
  for (string line : lines) {
    frequency_per_id[line] += 1;
  }
  vector<pair<int, int>> ordered_list;
  for (auto &[id, count] : frequency_per_id)
    ordered_list.push_back({count, stoi(id)});
  sort(ordered_list.begin(), ordered_list.end(), greater<>());

  part1 = (long long)ordered_list[0].second * ordered_list[1].second *
          ordered_list[2].second;

  sort(ordered_list.begin(), ordered_list.end());
  part2 = (long long)ordered_list[0].second * ordered_list[1].second *
          ordered_list[2].second;

  cout << "Part 1: " << part1 << "\nPart 2: " << part2 << "\n";
}
