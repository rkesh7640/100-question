//75. 8 Numbers Descending
#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[8];
    for(int i = 0; i < 8; i++) cin >> a[i];

    for(int i = 0; i < 8; i++)
        for(int j = i + 1; j < 8; j++)
            if(a[i] < a[j]) swap(a[i], a[j]);

    for(int i = 0; i < 8; i++)
        cout << a[i] << " ";
}