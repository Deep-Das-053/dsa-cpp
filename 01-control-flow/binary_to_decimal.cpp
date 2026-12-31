// Topic: Loops - Binary to Decimal
// Compile: g++ -std=c++17 binary_to_decimal.cpp
// Run: ./a.exe
// Description: Converts a binary string to its decimal equivalent.
// Note: Safe with 1 << (n - i - 1) here because 1 <= b.size() <= 16 (max shift 15).
//       For longer strings (>30 bits), use Horner's method:
//       res = res * 2 + (b[i] - '0'); (with long long) to avoid signed shift UB.

#include <iostream>
#include <string>
using namespace std;

int binaryToDecimal(const string& b) {
    int res = 0;
    int n = static_cast<int>(b.size());

    // Traverse the binary string.
    for (int i = 0; i < n; i++) {
        // Calculate the place value of the digit.
        int power = 1 << (n - i - 1);

        // Convert the character into an integer digit.
        int digit = b[i] - '0';

        // Add the digit's contribution to the result.
        res += power * digit;
    }

    return res;
}

int main() {
    string b;
    if (!(cin >> b)) {
        return 0;
    }

    cout << binaryToDecimal(b) << '\n';
    return 0;
}