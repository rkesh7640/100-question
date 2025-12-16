//70. Sum of Even Numbers (10 inputs)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, sum = 0;
    for(int i = 0; i < 10; i++) {
        cin >> n;
        if(n % 2 == 0) sum += n;
    }
    cout << sum;
}