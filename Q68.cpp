//68. Anagram
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    if(s1.length() != s2.length()) {
        cout << "Not Anagram";
        return 0;
    }

    int count = 0;
    for(int i = 0; i < s1.length(); i++) {
        for(int j = 0; j < s2.length(); j++) {
            if(s1[i] == s2[j]) {
                count++;
                break;
            }
        }
    }

    if(count == s1.length()) cout << "Anagram";
    else cout << "Not Anagram";
}
