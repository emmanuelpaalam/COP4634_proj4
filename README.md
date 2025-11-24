[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/EIdaja9V)

# COP4634 Project 4: Memory Management

**Course:** Systems & Networks I (Fall 2024)  
**Authors:** Bryce Gaudreau, Emmanuel Paalam

## Overview
This project explores the impact of memory access patterns on system performance, specifically focusing on virtual memory and paging. We implement a C++ program to measure and compare the execution time of accessing a large global matrix (20,480 x 4,096 bytes) in **Row-Major** versus **Column-Major** order.

The project consists of two main components:
1.  **Empirical Experiment:** Timing read/write operations on a large global array[cite: 8].
2.  **Theoretical Analysis:** Calculating page faults manually based on a specific memory layout (10 frames, LRU eviction)[cite: 40, 41].

## Repository Structure
* `matrix.cpp`: The main source code containing the global matrix and timing logic.
* `Makefile`: Build script to compile the project with specific flags to prevent compiler optimization of test loops.
* `analysis.pdf`: Report detailing the timing results, the generated bar chart, and performance conclusions[cite: 49, 51].
* `reportPF.pdf`: The solution to the theoretical Page-Fault Analysis problem[cite: 50, 52].

## Build & Run Instructions
This project uses a standard Makefile for compilation.

### Prerequisites
* Linux environment (or WSL)
* `g++` compiler

### Compilation and Execuation
To compile the program:
```bash
make
```
Then to run the experiment:
```
./matrix
```

The program will output the average execution time (over 10 iterations) for Write Row-Major, Write Column-Major, Read Row-Major, or Read Column-Major, depending on what is written to run in the program's main thread.

### Cleaning Up
To remove the executable and object files, run:
```
clean
```