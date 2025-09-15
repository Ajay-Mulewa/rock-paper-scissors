/**
 * @file subtraction.cpp
 * @brief C++ program to subtract two numbers using recursion without mathematical operators
 * @author College Assignment
 * @date 2024
 * 
 * OBJECTIVE:
 * This program demonstrates subtraction of two positive integers using only recursion
 * without using any mathematical operators (-, +, *, /, etc.). The implementation
 * relies on a predecessor function that decreases a number by 1 using recursion.
 * 
 * INPUT:
 * - Two positive integers: minuend (number to subtract from) and subtrahend (number to subtract)
 * - Both numbers should be non-negative integers
 * - Minuend should be greater than or equal to subtrahend for positive results
 * 
 * OUTPUT:
 * - The difference between minuend and subtrahend
 * - Result will be a non-negative integer if minuend >= subtrahend
 * 
 * SIDE EFFECTS:
 * - Uses recursion, so may cause stack overflow for very large numbers
 * - No mathematical operators are used in the computation
 * - Memory usage increases with the size of the subtrahend due to recursive calls
 */

#include <iostream>
#include <limits>

/**
 * @brief Predecessor function that decreases a number by 1 using recursion
 * 
 * OBJECTIVE: Implement decrement operation without using mathematical operators
 * 
 * INPUT: A positive integer n (n > 0)
 * OUTPUT: Returns n-1 using recursive approach
 * 
 * SIDE EFFECTS:
 * - Uses recursion, stack depth proportional to input value
 * - Will cause stack overflow if input is too large
 * - Undefined behavior if input is 0 or negative
 * 
 * ALGORITHM:
 * The function uses bit manipulation to simulate subtraction by 1.
 * It recursively finds the rightmost set bit, flips it to 0, and sets all
 * bits to the right of it to 1, effectively implementing n-1 operation.
 * 
 * @param n The number to decrement (must be > 0)
 * @return n-1 computed recursively without mathematical operators
 */
int predecessor(int n) {
    // Base case: if n is 1, predecessor is 0
    if (n == 1) {
        return 0;
    }
    
    // If the least significant bit is 1, flip it to 0
    if (n & 1) {
        return n ^ 1;  // XOR with 1 flips the last bit
    }
    
    // If the least significant bit is 0, we need to borrow from higher bits
    // Recursively call predecessor on n>>1, then shift left and add 1
    return ((predecessor(n >> 1) << 1) | 1);
}

/**
 * @brief Subtract two numbers using recursion without mathematical operators
 * 
 * OBJECTIVE: Implement subtraction using only recursion and the predecessor function
 * 
 * INPUT: 
 * - minuend: The number to subtract from (non-negative integer)
 * - subtrahend: The number to subtract (non-negative integer)
 * 
 * OUTPUT: Returns minuend - subtrahend using recursive approach
 * 
 * SIDE EFFECTS:
 * - Uses recursion, stack depth proportional to subtrahend value
 * - May cause stack overflow for very large subtrahend values
 * - Returns 0 if subtrahend >= minuend
 * 
 * ALGORITHM:
 * Repeatedly applies the predecessor function to the minuend while
 * decrementing the subtrahend until subtrahend becomes 0.
 * 
 * @param minuend The number to subtract from
 * @param subtrahend The number to subtract
 * @return The difference (minuend - subtrahend)
 */
int subtract(int minuend, int subtrahend) {
    // Base case: if subtrahend is 0, return minuend
    if (subtrahend == 0) {
        return minuend;
    }
    
    // Base case: if minuend is 0, we can't subtract further (return 0)
    if (minuend == 0) {
        return 0;
    }
    
    // Recursive case: subtract 1 from both numbers
    return subtract(predecessor(minuend), predecessor(subtrahend));
}

/**
 * @brief Validates if a number is non-negative
 * 
 * @param num The number to validate
 * @return true if num >= 0, false otherwise
 */
bool isValidInput(int num) {
    return num >= 0;
}

/**
 * @brief Demonstrates the subtraction functionality with examples
 */
void demonstrateSubtraction() {
    std::cout << "\n=== DEMONSTRATION OF RECURSIVE SUBTRACTION ===" << std::endl;
    std::cout << "Testing predecessor function:" << std::endl;
    
    // Test predecessor function
    int testValues[] = {1, 2, 5, 10, 15};
    int numTests = sizeof(testValues) / sizeof(testValues[0]);
    
    for (int i = 0; i < numTests; i++) {
        std::cout << "predecessor(" << testValues[i] << ") = " << predecessor(testValues[i]) << std::endl;
    }
    
    std::cout << "\nTesting subtraction function:" << std::endl;
    
    // Test subtraction function with various cases
    struct TestCase {
        int minuend;
        int subtrahend;
    };
    
    TestCase testCases[] = {
        {10, 3},   // Normal case
        {15, 7},   // Normal case
        {8, 8},    // Equal numbers
        {5, 0},    // Subtract zero
        {3, 5},    // Subtrahend larger than minuend
        {20, 12}   // Larger numbers
    };
    
    int numTestCases = sizeof(testCases) / sizeof(testCases[0]);
    
    for (int i = 0; i < numTestCases; i++) {
        int result = subtract(testCases[i].minuend, testCases[i].subtrahend);
        std::cout << testCases[i].minuend << " - " << testCases[i].subtrahend 
                  << " = " << result << std::endl;
    }
}

/**
 * @brief Main function - Entry point of the program
 * 
 * Provides interactive interface for user input and demonstrates
 * the recursive subtraction functionality.
 * 
 * @return 0 on successful execution
 */
int main() {
    std::cout << "======================================================" << std::endl;
    std::cout << "    RECURSIVE SUBTRACTION WITHOUT MATH OPERATORS     " << std::endl;
    std::cout << "======================================================" << std::endl;
    std::cout << "This program subtracts two numbers using recursion" << std::endl;
    std::cout << "without using any mathematical operators." << std::endl;
    std::cout << "======================================================" << std::endl;
    
    // First, run demonstrations
    demonstrateSubtraction();
    
    // Interactive mode
    char choice;
    do {
        std::cout << "\n=== INTERACTIVE MODE ===" << std::endl;
        
        int minuend, subtrahend;
        
        // Get minuend from user
        std::cout << "Enter the minuend (number to subtract from): ";
        while (!(std::cin >> minuend) || !isValidInput(minuend)) {
            std::cout << "Invalid input! Please enter a non-negative integer: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        
        // Get subtrahend from user
        std::cout << "Enter the subtrahend (number to subtract): ";
        while (!(std::cin >> subtrahend) || !isValidInput(subtrahend)) {
            std::cout << "Invalid input! Please enter a non-negative integer: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        
        // Display the operation and calculate result
        std::cout << "\nPerforming recursive subtraction..." << std::endl;
        std::cout << "Operation: " << minuend << " - " << subtrahend << std::endl;
        
        try {
            int result = subtract(minuend, subtrahend);
            std::cout << "Result: " << result << std::endl;
            
            // Additional information about the operation
            if (subtrahend > minuend) {
                std::cout << "Note: Subtrahend was larger than minuend, result is 0." << std::endl;
            }
        } catch (const std::exception& e) {
            std::cout << "Error occurred during calculation: " << e.what() << std::endl;
        }
        
        // Ask if user wants to continue
        std::cout << "\nDo you want to perform another subtraction? (y/n): ";
        std::cin >> choice;
        
    } while (choice == 'y' || choice == 'Y');
    
    std::cout << "\nThank you for using the Recursive Subtraction Program!" << std::endl;
    std::cout << "======================================================" << std::endl;
    
    return 0;
}