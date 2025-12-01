CXX = g++
# -O0 ensures no optimization interferes with our "misuse" of memory
CXXFLAGS = -Wall -O0 -Wno-unused-but-set-variable

all: matrix

matrix: matrix.cpp
	$(CXX) $(CXXFLAGS) -o matrix matrix.cpp

clean:
	rm -f matrix