#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

long long factorial(int number) {
    if (number < 0) {
        throw std::invalid_argument("factorial is not defined for negative numbers");
    }

    // Base case: 0! and 1! are both 1.
    if (number <= 1) {
        return 1;
    }

    // Recursive case: n! = n * (n - 1)!.
    return number * factorial(number - 1);
}

int fibonacci(int index) {
    if (index < 0) {
        throw std::invalid_argument("fibonacci index cannot be negative");
    }

    // Base cases: F(0) = 0 and F(1) = 1.
    if (index <= 1) {
        return index;
    }

    // Recursive case: F(n) = F(n - 1) + F(n - 2).
    return fibonacci(index - 1) + fibonacci(index - 2);
}

std::string reverseString(const std::string& text) {
    // Base case: an empty or single-character string is already reversed.
    if (text.length() <= 1) {
        return text;
    }

    // Recursive case: reverse the substring, then append the first character.
    return reverseString(text.substr(1)) + text[0];
}

int binarySearchRecursive(
    const std::vector<int>& values,
    int target,
    int left,
    int right
) {
    // Base case: the search range is empty.
    if (left > right) {
        return -1;
    }

    int middle = left + (right - left) / 2;

    // Base case: the middle element is the target.
    if (values[middle] == target) {
        return middle;
    }

    // Recursive cases: search only the half where the target may exist.
    if (target < values[middle]) {
        return binarySearchRecursive(values, target, left, middle - 1);
    }
    return binarySearchRecursive(values, target, middle + 1, right);
}

int binarySearch(const std::vector<int>& values, int target) {
    return binarySearchRecursive(values, target, 0, static_cast<int>(values.size()) - 1);
}

void testFactorial() {
    std::cout << "\nFactorial Tests\n";
    for (int value : {0, 5, 7}) {
        std::cout << value << "! = " << factorial(value) << '\n';
    }
}

void testFibonacci() {
    std::cout << "\nFibonacci Tests\n";
    for (int count : {1, 5, 8}) {
        std::cout << "First " << count << " number(s): ";
        for (int index = 0; index < count; ++index) {
            std::cout << fibonacci(index);
            if (index < count - 1) {
                std::cout << ", ";
            }
        }
        std::cout << '\n';
    }
}

void testStringReversal() {
    std::cout << "\nString Reversal Tests\n";
    for (const std::string& text : {"", "data", "recursion"}) {
        std::cout << '"' << text << "\" reversed = \"" << reverseString(text) << "\"\n";
    }
}

void testBinarySearch() {
    std::cout << "\nBinary Search Tests\n";

    std::vector<int> emptyValues;
    std::vector<int> smallValues{3, 6, 9, 12, 15};
    std::vector<int> largerValues{2, 4, 8, 16, 32, 64, 128};

    std::cout << "Search 10 in empty array: " << binarySearch(emptyValues, 10) << '\n';
    std::cout << "Search 9 in {3, 6, 9, 12, 15}: " << binarySearch(smallValues, 9) << '\n';
    std::cout << "Search 7 in {3, 6, 9, 12, 15}: " << binarySearch(smallValues, 7) << '\n';
    std::cout << "Search 64 in {2, 4, 8, 16, 32, 64, 128}: "
              << binarySearch(largerValues, 64) << '\n';
}

int main() {
    std::cout << "CSC 301 Question 2: Recursive Problem Solving\n";
    testFactorial();
    testFibonacci();
    testStringReversal();
    testBinarySearch();
    return 0;
}
