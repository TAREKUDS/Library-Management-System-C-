cmake_minimum_required(VERSION 3.10)
project(LibraryManagementSystem CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(library
    src/main.cpp
    src/Book.cpp
    src/BookRepository.cpp
    src/Member.cpp
    src/RegularMember.cpp
    src/PremiumMember.cpp
    src/MyLibrary.cpp
)
