cmake_minimum_required(VERSION 3.20)
project(aoc2026 CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)  # lets clangd in Neovim understand the code

# Every src/dayNN.cpp becomes its own program: dayNN.exe
file(GLOB DAYS CONFIGURE_DEPENDS src/day*.cpp)
foreach(f ${DAYS})
  get_filename_component(name ${f} NAME_WE)
  add_executable(${name} ${f})
endforeach()
