 #include<iostream>
#include<vector>
using namespace std;
int main() {

    int n;
    cout << "Enter the number: ";
    cin >> n;
    vector<int> arr(n);
    vector<int> postfix(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    postfix[n-1] = arr[n-1];
 
    for(int i = n-2; i >= 0; i--) {
        postfix[i] = postfix[i+1] + arr[i];
    }

    cout << "Postfix is: ";

    for(int i = 0; i < n; i++) {
        cout << postfix[i] << " ";
    }

    return 0;
}