//Q50. Smallest of 5 integers
#include <bits/stdc++.h>
using namespace std;
int main() {
    int x, mn;
    cin >> mn;
    for(int i = 1; i < 5; i++) {
        cin >> x;
        if(x < mn) mn = x;
    }
    cout << mn;
}