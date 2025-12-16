//67. Perfect Square
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, flag = 0;
    cin >> n;
    for(int i = 1; i * i <= n; i++) {
        if(i * i == n) flag = 1;
    }
    if(flag) cout << "Yes";
    else cout << "No";
}