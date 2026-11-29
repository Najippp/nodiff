cmake_minimum_required(VERSION 3.16)
project(nodiff)

# Take all .cpp file in current directory
file(GLOB ALL_SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
list(FILTER ALL_SOURCES EXCLUDE REGEX ".*/main\\.cpp$")

# Add all .cpp file as a library
add_library(mylib STATIC ${ALL_SOURCES})

# Add include directory
target_include_directories(mylib PUBLIC ${CMAKE_SOURCE_DIR}/include)

# Add executable
add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME} PUBLIC nodiffLib)