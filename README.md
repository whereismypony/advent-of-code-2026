# 🎄 Advent of Code 2026

My solutions for [Advent of Code 2026](https://adventofcode.com/2026), written in **C++20**, while learning C++ and Neovim along the way.

![Language](https://img.shields.io/badge/language-C%2B%2B20-00599C?logo=cplusplus)
![Build](https://img.shields.io/badge/build-CMake%20%2B%20Ninja-064F8C?logo=cmake)
![Editor](https://img.shields.io/badge/editor-LazyVim-57A143?logo=neovim)

## ⭐ Progress

| Day | Part 1 | Part 2 | Solution |
|:---:|:------:|:------:|----------|
| 1   | ⭐     | ⭐     | [day01.cpp](src/day01.cpp) |
| 2   |        |        |          |

## 📁 Structure

```
src/dayNN.cpp       one solution per day, each builds to its own program
inputs/dayNN.txt    puzzle inputs (not committed, see below)
learning-notes.md   things I learned along the way (not included for now because it's all rough notes.)
```

## 🚀 Running

Requires a C++20 compiler, CMake and Ninja (I use gcc from [MSYS2](https://www.msys2.org/) UCRT64).

```sh
cmake -B build -G Ninja      # once
cmake --build build          # after every change
./build/day01                # runs with inputs/day01.txt
./build/day01 inputs/test.txt   # or with any other input file
```

A new `src/dayNN.cpp` is picked up automatically on the next build.

## 📥 Inputs

Puzzle inputs are **not** included: the Advent of Code creator asks people not to share them. Get your own with [aoc-cli](https://github.com/scarvalhojr/aoc-cli):

```sh
aoc download -d 1 -I -i inputs/day01.txt
```

## 📚 Learning
I'm using this as a learning experience, my solutions wont be the best, I'm using AI only for helping me understand things that i want to know. 
Explaining concepts and helping me understand Neovim(Lazy Vim) and C++.
