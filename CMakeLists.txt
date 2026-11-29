cmake_minimum_required(VERSION 3.16)
project(nodiff LANGUAGES CXX)

# Set standar C++ (misal C++17) secara global dan konsisten
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Cari semua file .cpp secara rekursif di dalam src/, kecuali main.cpp
file(GLOB_RECURSE LIB_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")
list(FILTER LIB_SOURCES EXCLUDE REGEX ".*/main\\.cpp$")

if(LIB_SOURCES)
    # Jika ada file .cpp (misal rk45.cpp, shooting.cpp), buat STATIC library
    add_library(nodiffLib STATIC ${LIB_SOURCES})
    target_include_directories(nodiffLib PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
else()
    # Jika belum ada file .cpp (masih murni header/template), buat INTERFACE library
    add_library(nodiffLib INTERFACE)
    target_include_directories(nodiffLib INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}/include")
endif()

# Buat executable utama dan hubungkan dengan nodiffLib
add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE nodiffLib)