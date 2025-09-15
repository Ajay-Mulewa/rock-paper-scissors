# Makefile for Recursive Subtraction C++ Program
# Author: College Assignment
# Description: Build system for the recursive subtraction program

# Compiler settings
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic -O2
DEBUG_FLAGS = -std=c++11 -Wall -Wextra -pedantic -g -O0 -DDEBUG
TARGET = subtraction
SOURCE = subtraction.cpp
TEST_TARGET = test_subtraction
TEST_SOURCE = test_subtraction.cpp

# Default target
all: $(TARGET)

# Build the main program
$(TARGET): $(SOURCE)
	@echo "Compiling $(SOURCE)..."
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCE)
	@echo "Build successful! Executable: $(TARGET)"

# Debug build
debug: $(SOURCE)
	@echo "Compiling $(SOURCE) with debug flags..."
	$(CXX) $(DEBUG_FLAGS) -o $(TARGET)_debug $(SOURCE)
	@echo "Debug build successful! Executable: $(TARGET)_debug"

# Run the program
run: $(TARGET)
	@echo "Running $(TARGET)..."
	./$(TARGET)

# Run debug version
run-debug: debug
	@echo "Running debug version..."
	./$(TARGET)_debug

# Build and run tests
test: $(TEST_TARGET)
	@echo "Running test suite..."
	./$(TEST_TARGET)

# Build test executable
$(TEST_TARGET): $(TEST_SOURCE)
	@echo "Compiling test suite..."
	$(CXX) $(CXXFLAGS) -o $(TEST_TARGET) $(TEST_SOURCE)
	@echo "Test build successful! Executable: $(TEST_TARGET)"

# Clean build artifacts
clean:
	@echo "Cleaning build artifacts..."
	rm -f $(TARGET) $(TARGET)_debug $(TEST_TARGET)
	@echo "Clean complete."

# Check if compiler exists
check-compiler:
	@echo "Checking for C++ compiler..."
	@which $(CXX) > /dev/null || (echo "Error: $(CXX) not found. Please install a C++ compiler." && exit 1)
	@$(CXX) --version
	@echo "Compiler check passed."

# Help target
help:
	@echo "Available targets:"
	@echo "  all          - Build the program (default)"
	@echo "  debug        - Build with debug flags"
	@echo "  run          - Build and run the program"
	@echo "  run-debug    - Build and run debug version"
	@echo "  test         - Build and run test suite"
	@echo "  clean        - Remove build artifacts"
	@echo "  check-compiler - Verify C++ compiler is available"
	@echo "  help         - Show this help message"
	@echo ""
	@echo "Examples:"
	@echo "  make                # Build the program"
	@echo "  make run           # Build and run"
	@echo "  make test          # Run automated tests"
	@echo "  make debug         # Build with debug info"
	@echo "  make clean         # Clean build files"

# Phony targets (not actual files)
.PHONY: all debug run run-debug test clean check-compiler help