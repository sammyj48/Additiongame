cmake_minimum_required(VERSION 3.20)
project(AdditionGame)

add_executable(AdditionGame Additiongame/AdditionGame.cpp)
target_compile_features(AdditionGame PRIVATE cxx_std_20)
