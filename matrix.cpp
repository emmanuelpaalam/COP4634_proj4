#include <iostream>
#include <ctime>

const int NUM_COLS = 4096;
const int NUM_ROWS = 20480;

char matrix[NUM_ROWS][NUM_COLS];

void read_rowmajor() {
    volatile char sink;
    for (int i = 0; i < NUM_ROWS; ++i) {
        for (int j = 0; j < NUM_COLS; ++j) {
            sink = matrix[i][j];
        }
    }
}

void read_colmajor() {
    volatile char sink;
    for (int j = 0; j < NUM_COLS; ++j) {
        for (int i = 0; i < NUM_ROWS; ++i) {
            sink = matrix[i][j];
        }
    }
}

void write_rowmajor() {
    for (int i = 0; i < NUM_ROWS; ++i) {
        for (int j = 0; j < NUM_COLS; ++j) {
            matrix[i][j] = 'B';
        }
    }
}

void write_colmajor() {
    for (int j = 0; j < NUM_COLS; ++j) {
        for (int i = 0; i < NUM_ROWS; ++i) {
            matrix[i][j] = 'B';
        }
    }
}

double get_time() {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return ts.tv_sec + ts.tv_nsec / 1e9;
}

int main() {
    std::cout << "Hello there?" << std::endl;
    return 0;
}