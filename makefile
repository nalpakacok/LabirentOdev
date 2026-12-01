CXX := g++
CXXFLAGS := -Wall -Wextra -g -I./include

SRCS := $(filter-out src/main.cpp, $(wildcard src/*.cpp))
OBJS := $(patsubst src/%.cpp, lib/%.o, $(SRCS))
HEADERS := $(wildcard include/*.hpp)
TARGET := bin/Labirent.exe

ifeq ($(OS),Windows_NT)
	SHELL := cmd.exe
	RUN_CMD := bin\Labirent.exe
else
	RUN_CMD := ./$(TARGET)
endif

.PHONY: all build run clean

all: build run

build: $(TARGET)

$(TARGET): $(OBJS) src/main.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJS) src/main.cpp

lib/%.o: src/%.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -o $@ -c $<

run: $(TARGET)
	$(RUN_CMD)

clean:
ifeq ($(OS),Windows_NT)
	if exist lib\*.o del /Q lib\*.o
	if exist bin\*.exe del /Q bin\*.exe
else
	rm -f lib/*.o bin/*.exe
endif
