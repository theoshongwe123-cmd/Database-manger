cmake_minimum_required(VERSION 3.13)

project("dbm")
set(CMAKE_CXX_STANDARD 20)

add_executable(dbm 
	src/main.cpp
	src/hashTable.cpp
)

target_include_directories(dbm PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include/")