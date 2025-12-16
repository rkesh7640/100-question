//Q49. Swap two strings
#include <bits/stdc++.h>
using namespace std;
int main() {
    string a, b, temp;
    cin >> a >> b;
    temp = a;
    a = b;
    b = temp;
    cout << a << " " << b;
}