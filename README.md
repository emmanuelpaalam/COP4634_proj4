[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/EIdaja9V)

# COP4634 Project 4: Memory Management

**Course:** Systems & Networks I (Fall 2024)  
**Authors:** Bryce Gaudreau, Emmanuel Paalam

## Overview
This project explores the impact of memory access patterns on system performance, specifically focusing on virtual memory and paging. We implement a C++ program to measure and compare the execution time of accessing a large global matrix (20,480 x 4,096 bytes) in **Row-Major** versus **Column-Major** order.

The project consists of two main components:
1.  **Empirical Experiment:** Timing read/write operations on a large global array. These operations are done in both column-major and row-major order, resulting in four different operations types to test for. Each operation is tested 10 times.
2.  **Theoretical Analysis:** Calculating page faults manually based on a specific memory layout (10 frames, LRU eviction).

## Repository Structure
* `matrix.cpp`: The main source code containing the global matrix and timing logic.
* `Makefile`: Build script to compile the project with specific flags to prevent compiler optimization of test loops.
* `analysis.pdf`: Report detailing the timing results, the generated bar chart, and performance conclusions.
* `reportPF.pdf`: The solution to the theoretical Page-Fault Analysis problem.

## Build & Run Instructions
This project uses a standard Makefile for compilation.

### Prerequisites
* Linux environment (or WSL)
* `g++` compiler

### Compilation and Execuation
To compile and run the program:
```bash
make
./matrix
```

The program prints to both cout and cerr, using the latter to print raw CSV data that represents operation times (individual and averaged). Once can redirect the output to an actual CSV file with the following format
```bash
./matrix 2> results.csv
```
with `results.csv` as an example file name.

The program will then output the per-iteration and average execution time (over 10 iterations) for Write Row-Major, Write Column-Major, Read Row-Major, or Read Column-Major operations.

### Cleaning Up
To remove the executable and object files, run:
```
make clean
```