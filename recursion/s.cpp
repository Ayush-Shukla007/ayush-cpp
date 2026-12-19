#include <iostream>
using namespace std;

void count(int i, int n) {
    if (i > n) {        // Base case
        return;
    }

    cout << i << endl;  // Print current number
    count(i + 1, n);    // Recursive call
}

int main() {
    int n;
    cin >> n;

    count(1, n);
    return 0;
}