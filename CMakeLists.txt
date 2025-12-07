cmake_minimum_required(VERSION 3.10)
project(PassThePigs)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Collect all .cpp files from src/
file(GLOB_RECURSE SOURCE_FILES
        ${CMAKE_SOURCE_DIR}/gameplay/src/*.cpp
)

# Create the executable
add_executable(PassThePigs ${SOURCE_FILES}
        gameplay/src/Player.cpp
        gameplay/src/Rolls.cpp)

# Add include directory for headers
target_include_directories(PassThePigs PRIVATE
        ${CMAKE_SOURCE_DIR}/gameplay/include
)