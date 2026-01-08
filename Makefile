main: main.cpp
	g++ main.cpp -O2 -o main -std=c++17

test: main
	./main