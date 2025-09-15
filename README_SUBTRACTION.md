# Recursive Subtraction in C++ - College Assignment

## 📋 Project Overview

This project implements a C++ program that performs subtraction of two numbers using **recursion only**, without using any mathematical operators (`-`, `+`, `*`, `/`, etc.). The implementation uses a recursive `predecessor` function that decreases a number by 1.

## 🎯 Objective

Create a program that demonstrates:
- **Recursive arithmetic operations** without mathematical operators
- **Bit manipulation techniques** for basic arithmetic
- **Proper documentation and code structure** for academic purposes
- **Error handling and user input validation**

## 📥 Input Specifications

- **Two non-negative integers**:
  - `minuend`: The number to subtract from
  - `subtrahend`: The number to subtract
- **Input constraints**:
  - Both numbers must be ≥ 0
  - For meaningful results, minuend should be ≥ subtrahend
  - Very large numbers may cause stack overflow due to recursion depth

## 📤 Output Specifications

- **Primary output**: The difference between minuend and subtrahend
- **Format**: Single integer value
- **Special cases**:
  - If subtrahend > minuend, returns 0
  - If subtrahend = 0, returns minuend
  - If both numbers are equal, returns 0

## ⚠️ Side Effects

1. **Memory Usage**: 
   - Stack memory usage increases with recursion depth
   - Memory proportional to the larger of the two input numbers

2. **Performance**:
   - Time complexity: O(subtrahend) for subtraction operation
   - Space complexity: O(subtrahend) due to recursive calls

3. **Limitations**:
   - May cause stack overflow for very large numbers (>10,000 typically)
   - Not suitable for negative numbers in current implementation
   - Slower than native arithmetic operators

## 🔧 Technical Implementation

### Core Functions

#### 1. `predecessor(int n)`
```cpp
int predecessor(int n)
```
- **Purpose**: Decreases a number by 1 using recursion and bit manipulation
- **Algorithm**: Uses XOR operations and bit shifting to simulate n-1
- **Time Complexity**: O(log n)
- **Space Complexity**: O(log n) due to recursion

#### 2. `subtract(int minuend, int subtrahend)`
```cpp
int subtract(int minuend, int subtrahend)
```
- **Purpose**: Subtracts two numbers using only the predecessor function
- **Algorithm**: Recursively applies predecessor to both numbers until subtrahend reaches 0
- **Time Complexity**: O(subtrahend)
- **Space Complexity**: O(subtrahend)

### Algorithm Explanation

The subtraction algorithm works by:
1. **Base cases**: Handle when subtrahend is 0 or minuend is 0
2. **Recursive step**: Apply predecessor to both numbers and recurse
3. **Termination**: When subtrahend becomes 0, return the remaining minuend

Example trace for `subtract(5, 2)`:
```
subtract(5, 2) → subtract(4, 1) → subtract(3, 0) → return 3
```

## 🚀 How to Compile and Run

### Prerequisites
- C++ compiler (g++, clang++, or Visual Studio)
- C++11 or later standard

### Compilation
```bash
# Using g++
g++ -std=c++11 -Wall -Wextra -o subtraction subtraction.cpp

# Using clang++
clang++ -std=c++11 -Wall -Wextra -o subtraction subtraction.cpp

# With debugging symbols
g++ -std=c++11 -Wall -Wextra -g -o subtraction subtraction.cpp
```

### Execution
```bash
./subtraction
```

## 📊 Example Usage

### Sample Input/Output
```
Enter the minuend (number to subtract from): 15
Enter the subtrahend (number to subtract): 7
Operation: 15 - 7
Result: 8
```

### Test Cases Included
The program includes automated tests for:
- `predecessor(1)` = 0
- `predecessor(5)` = 4
- `predecessor(10)` = 9
- `subtract(10, 3)` = 7
- `subtract(8, 8)` = 0
- `subtract(3, 5)` = 0 (subtrahend larger than minuend)

## 🏗️ Project Structure

```
rock-paper-scissors/
├── subtraction.cpp          # Main C++ implementation
├── README.md               # This documentation file
├── index.html              # Original web game (preserved)
├── script.js               # Original web game (preserved)
└── styles.css              # Original web game (preserved)
```

## 📚 Educational Value

This project demonstrates:
1. **Recursion concepts**: Base cases, recursive calls, and termination
2. **Bit manipulation**: XOR, bit shifting, and logical operations
3. **Alternative algorithms**: Implementing arithmetic without standard operators
4. **Code documentation**: Comprehensive comments and documentation
5. **Error handling**: Input validation and edge case management

## 🔍 Code Quality Features

- **Comprehensive comments**: Every function is well-documented
- **Input validation**: Robust error handling for invalid inputs
- **Modular design**: Separate functions for different responsibilities
- **Interactive interface**: User-friendly command-line interaction
- **Demonstration mode**: Built-in test cases and examples

## 🐛 Known Limitations

1. **Stack overflow risk**: Large numbers may exceed stack size
2. **Performance**: Slower than native arithmetic operations
3. **Negative numbers**: Current implementation doesn't handle negative inputs
4. **Integer overflow**: No protection against integer overflow

## 🔮 Future Enhancements

- Add support for negative numbers
- Implement iterative versions to avoid stack overflow
- Add more arithmetic operations (multiplication, division)
- Create unit test framework
- Add performance benchmarking

## 👨‍🎓 Academic Notes

This implementation fulfills the following academic requirements:
- ✅ Uses recursion for all arithmetic operations
- ✅ No mathematical operators used
- ✅ Implements predecessor function as specified
- ✅ Well-documented with objective, input/output, and side effects
- ✅ Includes comprehensive comments throughout code
- ✅ Demonstrates understanding of recursion and bit manipulation

## 📄 License

This is an educational project created for college assignment purposes.

---

**Author**: College Assignment Project  
**Date**: 2024  
**Language**: C++  
**Compiler**: C++11 compatible  