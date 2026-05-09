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

## Menu Options

| Option | Description |
|--------|-------------|
| 1 | Create a new file |
| 2 | Write content to file |
| 3 | Read file content |
| 4 | Delete a file |
| 5 | Search pattern (Naive) |
| 6 | Search pattern (KMP) |
| 7 | Replace pattern in file |
| 8 | Delete pattern from file |
| 9 | Search file by name |
| 10 | Exit |

## How to Run

```bash
g++ -o filesearch src/main.cpp src/FileManager.cpp src/SearchEngine.cpp src/TextProcessor.cpp
./filesearch
```

## Project Structure

```
FileSearchEngine/
├── src/
│   ├── main.cpp
│   ├── FileManager.cpp
│   ├── SearchEngine.cpp
│   └── TextProcessor.cpp
├── include/
│   ├── FileManager.h
│   ├── SearchEngine.h
│   └── TextProcessor.h
├── .gitignore
└── README.md
```
