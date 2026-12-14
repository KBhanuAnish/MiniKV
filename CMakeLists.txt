cmake_minimum_required(VERSION 4.2)
project(MiniKV VERSION 0.1 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Minikv src/main.cpp)