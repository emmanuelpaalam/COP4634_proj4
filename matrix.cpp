#include <iostream>
#include <iomanip>
#include <ctime>
#include <vector>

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
    const int NUM_TRIALS = 10;

    std::cerr << "Operation,Run 1,Run 2,Run 3,Run 4,Run 5,Run 6,Run 7,Run 8,Run 9,Run 10,Average" << std::endl;

    auto measure = [&](void (*func)(), std::string name) {
        std::vector<double> times;
        double total_time = 0.0;

        for (int t = 0; t < NUM_TRIALS; ++t) {
            double start = get_time();
            func(); // Critical timing section
            double end = get_time();

            times.push_back(end - start); // Store individual run time
            total_time += (end - start); // Accumulate total time
        }
        double avgtime = total_time / NUM_TRIALS;

        std::cout << std::left << std::setw(20) << name << " avg time: " 
                  << std::fixed << std::setprecision(6) << avgtime << " seconds" << std::endl;

        std::cerr << name;
        for (const auto& t : times) {
            std::cerr << "," << std::fixed << std::setprecision(6) << t;
        }
        std::cerr << "," << std::fixed << std::setprecision(6) << avgtime << std::endl;
    };

    measure(write_colmajor, "Write Column-Major");
    measure(write_rowmajor, "Write Row-Major");
    measure(read_colmajor, "Read Column-Major");
    measure(read_rowmajor, "Read Row-Major");

    return 0;
}