# Library Management System — C++

A simplified Library Management System demonstrating core OOP concepts.

## Project Structure

```
library_project/
├── CMakeLists.txt
├── README.md
├── include/
│   ├── Book.h
│   ├── BookRepository.h
│   ├── Member.h
│   ├── RegularMember.h
│   ├── PremiumMember.h
│   ├── AbstractLibrary.h
│   └── MyLibrary.h
└── src/
    ├── main.cpp
    ├── Book.cpp
    ├── BookRepository.cpp
    ├── Member.cpp
    ├── RegularMember.cpp
    ├── PremiumMember.cpp
    └── MyLibrary.cpp
```

## OOP Concepts Used

| Concept       | Where                                          |
|---------------|------------------------------------------------|
| Encapsulation | `Book` — private fields with getters/setters   |
| Inheritance   | `RegularMember` and `PremiumMember` extend `Member` |
| Abstraction   | `AbstractLibrary` — pure virtual interface     |
| Composition   | `MyLibrary` owns a `BookRepository`            |
| Aggregation   | `MyLibrary` holds `shared_ptr<Member>` references |
| Association   | `Member` temporarily links to `Book` when borrowing |

## Build & Run

### Option A — CMake (recommended)
```bash
mkdir build && cd build
cmake ..
cmake --build .
./library
```

### Option B — g++ directly
```bash
g++ -std=c++17 -Iinclude src/*.cpp -o library
./library
```
