//71. Average of 7 Floats
#include <bits/stdc++.h>
using namespace std;

int main() {
    float x, sum = 0;
    for(int i = 0; i < 7; i++) {
        cin >> x;
        sum += x;
    }
    cout << sum / 7;
}