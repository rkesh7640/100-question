//78. Even, Odd or Zero
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    if(n == 0) cout << "Zero";
    else if(n % 2 == 0) cout << "Even";
    else cout << "Odd";
}