//Q60. Largest of 6 integers
#include <bits/stdc++.h>
using namespace std;
int main() {
    int x, mx;
    cin >> mx;
    for(int i = 1; i < 6; i++) {
        cin >> x;
        if(x > mx) mx = x;
    }
    cout << mx;
}
