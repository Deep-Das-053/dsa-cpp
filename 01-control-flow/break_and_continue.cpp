// Topic: Loops - Break and Continue
// Compile: g++ -std=c++17 break_and_continue.cpp
// Run: ./a.exe
// Note: Check the break condition (divisible by 7) before continue (divisible by 3).
//       Even for n up to 10^5, the loop stops at i = 7.

#include <iostream>
#include <vector>
using namespace std;

vector<int> printNumbers(int n) {
    vector<int> res;

    for (int i = 1; i <= n; i++) {
        // Stop the loop when a number is divisible by 7.
        if (i % 7 == 0)
            break;

        // Skip the number if it is divisible by 3.
        if (i % 3 == 0)
            continue;

        // Store the number if neither condition is satisfied.
        res.push_back(i);
    }

    return res;
}

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<int> ans = printNumbers(n);
    cout << '[';
    for (size_t i = 0; i < ans.size(); i++) {
        if (i > 0) cout << ", ";
        cout << ans[i];
    }
    cout << "]\n";

    return 0;
}
