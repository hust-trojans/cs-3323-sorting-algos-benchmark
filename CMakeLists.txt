cmake_minimum_required(VERSION 4.3)
project(Team1FinalProject)

add_executable(${PROJECT_NAME})

target_sources(${PROJECT_NAME}
  PRIVATE
    src/main.cpp
    src/sort.cpp
    src/data_file.cpp
    src/benchmark.cpp
)

target_include_directories(${PROJECT_NAME} PUBLIC include)
