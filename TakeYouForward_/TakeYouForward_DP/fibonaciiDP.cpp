#include<bits/stdc++.h>
using namespace std;

int fibonacci(int n, vector<int> &dp) {
    if (n <= 1) return n;
    if(dp[n] != -1) return dp[n];
    return dp[n] = fibonacci(n - 1, dp) + fibonacci(n - 2, dp);
}

int main() {
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;

    vector<int> dp(n + 1, -1);
    cout << "Fibonacci sequence: ";
    for (int i = 0; i < n; i++) {
        cout << fibonacci(i, dp) << " ";
    }
    cout << endl;

    return 0;
}
// Time Complexity: O(n)
// Space Complexity: O(n)

