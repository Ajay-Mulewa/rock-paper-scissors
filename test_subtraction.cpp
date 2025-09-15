/**
 * @file test_subtraction.cpp
 * @brief Unit tests for the recursive subtraction functions
 * @author College Assignment Test Suite
 */

#include <iostream>
#include <cassert>

// Include the functions from subtraction.cpp by copying them
// In a real project, these would be in a header file

/**
 * @brief Predecessor function that decreases a number by 1 using recursion
 */
int predecessor(int n) {
    if (n == 1) {
        return 0;
    }
    
    if (n & 1) {
        return n ^ 1;
    }
    
    return ((predecessor(n >> 1) << 1) | 1);
}

/**
 * @brief Subtract two numbers using recursion without mathematical operators
 */
int subtract(int minuend, int subtrahend) {
    if (subtrahend == 0) {
        return minuend;
    }
    
    if (minuend == 0) {
        return 0;
    }
    
    return subtract(predecessor(minuend), predecessor(subtrahend));
}

/**
 * @brief Test suite for the recursive subtraction functions
 */
void runTests() {
    std::cout << "Running test suite for recursive subtraction..." << std::endl;
    
    // Test predecessor function
    std::cout << "\nTesting predecessor function:" << std::endl;
    
    struct PredTest {
        int input;
        int expected;
    };
    
    PredTest predTests[] = {
        {1, 0},
        {2, 1},
        {5, 4},
        {10, 9},
        {15, 14},
        {20, 19}
    };
    
    int numPredTests = sizeof(predTests) / sizeof(predTests[0]);
    int passedPredTests = 0;
    
    for (int i = 0; i < numPredTests; i++) {
        int result = predecessor(predTests[i].input);
        bool passed = (result == predTests[i].expected);
        
        std::cout << "predecessor(" << predTests[i].input << ") = " << result;
        std::cout << " (expected: " << predTests[i].expected << ")";
        std::cout << " - " << (passed ? "PASS" : "FAIL") << std::endl;
        
        if (passed) passedPredTests++;
    }
    
    std::cout << "Predecessor tests: " << passedPredTests << "/" << numPredTests << " passed" << std::endl;
    
    // Test subtraction function
    std::cout << "\nTesting subtraction function:" << std::endl;
    
    struct SubTest {
        int minuend;
        int subtrahend;
        int expected;
    };
    
    SubTest subTests[] = {
        {10, 3, 7},    // Normal case
        {15, 7, 8},    // Normal case
        {8, 8, 0},     // Equal numbers
        {5, 0, 5},     // Subtract zero
        {3, 5, 0},     // Subtrahend larger than minuend
        {20, 12, 8},   // Larger numbers
        {1, 1, 0},     // Both numbers are 1
        {7, 2, 5}      // Another normal case
    };
    
    int numSubTests = sizeof(subTests) / sizeof(subTests[0]);
    int passedSubTests = 0;
    
    for (int i = 0; i < numSubTests; i++) {
        int result = subtract(subTests[i].minuend, subTests[i].subtrahend);
        bool passed = (result == subTests[i].expected);
        
        std::cout << "subtract(" << subTests[i].minuend << ", " << subTests[i].subtrahend 
                  << ") = " << result;
        std::cout << " (expected: " << subTests[i].expected << ")";
        std::cout << " - " << (passed ? "PASS" : "FAIL") << std::endl;
        
        if (passed) passedSubTests++;
    }
    
    std::cout << "Subtraction tests: " << passedSubTests << "/" << numSubTests << " passed" << std::endl;
    
    // Summary
    int totalTests = numPredTests + numSubTests;
    int totalPassed = passedPredTests + passedSubTests;
    
    std::cout << "\n=== TEST SUMMARY ===" << std::endl;
    std::cout << "Total tests: " << totalTests << std::endl;
    std::cout << "Passed: " << totalPassed << std::endl;
    std::cout << "Failed: " << (totalTests - totalPassed) << std::endl;
    std::cout << "Success rate: " << (totalPassed * 100 / totalTests) << "%" << std::endl;
    
    if (totalPassed == totalTests) {
        std::cout << "🎉 ALL TESTS PASSED! 🎉" << std::endl;
    } else {
        std::cout << "❌ Some tests failed. Please check the implementation." << std::endl;
    }
}

int main() {
    std::cout << "======================================================" << std::endl;
    std::cout << "  RECURSIVE SUBTRACTION - AUTOMATED TEST SUITE" << std::endl;
    std::cout << "======================================================" << std::endl;
    
    runTests();
    
    std::cout << "======================================================" << std::endl;
    return 0;
}