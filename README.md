# C++ Queue Implementation

## Overview

Custom implementation of a generic Queue data structure using C++ templates.

The queue is built on top of a custom doubly linked list implementation to demonstrate low-level data structure design, reusable container architecture, and dynamic memory management concepts.

The project focuses on understanding queue internals without relying on STL queue containers.

---

# Features

## Queue Operations

- Push elements
- Pop elements
- Access front element
- Access back element
- Check empty queue
- Get queue size
- Clear queue

---

## Additional Operations

- Reverse queue
- Update item by index
- Insert after index
- Insert at front
- Insert at back
- Get item by index

---

# Technical Concepts Practiced

## Data Structures

- Queue (FIFO)
- Doubly Linked List
- Node-based containers

---

## Generic Programming

The implementation uses C++ templates to support multiple data types.

Example:

```cpp
template <class T>
class clsMyQueue
```

---

## Composition Design

The queue internally uses a custom doubly linked list:

```cpp
clsDblLinkedList<T> _MyList;
```

This demonstrates:

- code reuse
- composition over duplication
- modular container design

---

## Memory Management

- Dynamic memory allocation
- Pointer-based structures
- Manual node handling

---

# Architecture

## Internal Structure

The queue delegates operations to a custom linked list implementation.

| Queue Operation | Linked List Operation |
| --------------- | --------------------- |
| Push            | InsertAtEnd           |
| Pop             | DeleteLastNode        |
| Front           | GetItem(0)            |
| Back            | GetItem(Size - 1)     |

---

# Implemented Operations

| Operation   | Status |
| ----------- | ------ |
| Push        | ✔      |
| Pop         | ✔      |
| Front       | ✔      |
| Back        | ✔      |
| Reverse     | ✔      |
| Clear       | ✔      |
| Update Item | ✔      |

---

# Technologies Used

- C++
- Templates
- Doubly Linked Lists
- Dynamic Memory Allocation
- Visual Studio

---

# Project Structure

```text
cpp-queue-implementation/
│
├── clsMyQueue.h
├── clsDblLinkedList.h
├── Source.cpp
├── README.md
└── .gitignore
```

---

# Example Usage

```cpp
clsMyQueue<int> Q;

Q.Push(10);
Q.Push(20);
Q.Push(30);

Q.Print();
```

---

# Challenges Solved

- Building queue behavior manually
- Implementing FIFO operations
- Reusing linked list architecture
- Managing dynamic memory safely
- Designing reusable generic containers

---

# Future Improvements

- Circular queue implementation
- STL-like iterators
- Exception handling
- Thread-safe queue
- Smart pointers support
- Move semantics
- Const correctness

---

# Educational Purpose

This project was developed to strengthen understanding of:

- queue internals
- linked list integration
- template programming
- reusable data structures
- low-level memory handling

---

# Author

Hesham
