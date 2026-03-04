# Distributed Key-Value Store – Design Documentation

## Overview

This project implements a simplified in-memory key-value store in C++. The system allows users to store, retrieve, and delete key-value pairs using a command-line interface. It demonstrates core backend engineering concepts such as efficient data access, cache eviction policies, and persistence.

The store supports commands like **SET, GET, DELETE, SIZE, SHOW, CLEAR, and EXIT**, enabling users to interact with the database similarly to a lightweight command-line database.

---

## System Architecture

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

---

## Core Components

### 1. CommandParser

The CommandParser reads user input from the command line and interprets commands such as SET, GET, DELETE, SIZE, SHOW, CLEAR, and EXIT. It then calls the appropriate functions in the KeyValueStore to perform the requested operations.

### 2. KeyValueStore

KeyValueStore acts as the central manager of the system. It connects the command interface with the cache layer and handles persistence by reading from and writing to a file (`data.txt`). It ensures that stored data can be restored when the program restarts.

### 3. LRUCache

The LRUCache manages the in-memory storage with a fixed capacity. When the cache reaches its maximum size, the **least recently used (LRU)** key is automatically removed to free space. This eviction policy ensures efficient memory management.

The cache uses:

* **unordered_map** for O(1) key lookup
* **doubly linked list** for tracking usage order

---

## Data Structures Used

| Data Structure     | Purpose                                |
| ------------------ | -------------------------------------- |
| unordered_map      | Fast key-value lookup                  |
| doubly linked list | Maintains usage order for LRU eviction |

---

## Persistence

The system stores key-value pairs in a file called **data.txt**. When the program starts, existing data is loaded into memory. New entries are appended to the file so that data persists across program restarts.

---

## Key Design Principles

* **Separation of Concerns:** Each class has a specific responsibility.
* **Modular Design:** Components are independent and easy to extend.
* **Efficient Data Access:** Core operations run in constant time O(1).

---

## Future Improvements

* Add multi-threaded request handling
* Implement network-based client-server support
* Introduce distributed storage across multiple nodes
* Add transaction support and data consistency checks
