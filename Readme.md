# File Search Engine

A command-line file management and search system built in C++ that supports 
efficient string searching across multiple files using classic pattern matching algorithms.

## Features

- **CRUD Operations** — Create, read, update, and delete files via CLI
- **Exact Match Search** — Find precise string occurrences across files
- **Partial Match Search** — Locate substrings and patterns within file content
- **String Replacement & Deletion** — Modify matched content in place
- **Efficient Indexing** — Map-based word indexing for fast lookups

## Algorithms Used

| Algorithm | Use Case | Time Complexity |
|-----------|----------|-----------------|
| Knuth-Morris-Pratt (KMP) | Exact pattern matching | O(n + m) |
| Naive Pattern Matching | Partial string search | O(n × m) |

## Tech Stack

- Language: C++
- Concepts: File I/O, OOP, STL (map, vector, string)

## How to Run

```bash
g++ -o filesearch main.cpp
./filesearch
```

## Project Structure

```
FileSearchEngine/
├── main.cpp
├── FileManager.h
├── FileManager.cpp
├── SearchEngine.h
└── SearchEngine.cpp
```