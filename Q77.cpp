//77. Product of 4 Floats
#include <bits/stdc++.h>
using namespace std;

int main() {
    float x, p = 1;
    for(int i = 0; i < 4; i++) {
        cin >> x;
        p *= x;
    }
    cout << p;
}
