//Q43. Difference (negative → positive)
#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    int diff = a - b;
    if(diff < 0)
        diff = -diff;
    cout << diff;
}