# Distributed Key-Value Store (Mini Redis)

## Overview
This project is a simplified in-memory key-value store implemented in C++.  
It supports basic database operations such as SET, GET, and DELETE while maintaining fast data access using efficient data structures.

The system also implements an LRU (Least Recently Used) cache eviction policy to manage memory capacity and includes persistence support to store data in a file.

## Features

- SET key-value pairs
- GET stored values
- DELETE keys
- LRU Cache for automatic eviction
- Command-line interface
- File persistence using `data.txt`

## Architecture

```
main
 ↓
CommandParser
 ↓
KeyValueStore
 ↓
LRUCache
 ↓
HashMap + Doubly Linked List
 ↓
File Persistence
```

## Data Structures Used

| Data Structure | Purpose |
|----------------|--------|
| unordered_map | Fast key lookup |
| doubly linked list | LRU cache management |

## Example Commands

SET A 1
SET B 2
GET A
SHOW
SIZE
CLEAR
EXIT

## Example Output

SET A 1
SET B 2
SHOW
B -> 2
A -> 1
SIZE
2

## Future Improvements

- Multi-threaded request handling
- Network API support
- Distributed storage nodes
- Transaction support

## Technologies Used

- C++
- STL
- Hash Maps
- Doubly Linked Lists
