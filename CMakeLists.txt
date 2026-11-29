cmake_minimum_required(VERSION 3.16)
project(nodiff)

# Add library
add_library(nodiffLib INTERFACE)

# Add include directory
target_include_directories(nodiffLib INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}/include")

# Add executable
add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME} PUBLIC nodiffLib)