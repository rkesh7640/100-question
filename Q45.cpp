//Q45. Swap two integers
#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b, temp;
    cin >> a >> b;
    temp = a;
    a = b;
    b = temp;
    cout << a << " " << b;
}