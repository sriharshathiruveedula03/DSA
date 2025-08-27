#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of terms : " ;
    cin >> n;

    int prev2 = 0;
    int prev = 1;
    cout << "Fibonacci sequence : ";
    int curri;
    for (int i = 2; i <= n; i++) {
        curri = prev + prev2;
        prev2 = prev;
        prev = curri;
    }
    cout << prev;

    return 0;
}
// Time Complexity: O(n)            
// Space Complexity: O(1)