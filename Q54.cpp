//Q54. Divisible by 3 and 5
#include <bits/stdc++.h>
using namespace std;
int main() {
    int x;
    cin >> x;
    if(x % 3 == 0 && x % 5 == 0)
        cout << "Yes";
    else
        cout << "No";
}