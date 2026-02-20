#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;

    int q;
    cin >> q;

    int hash[26] = {0};
    for(char a:s){
        hash[a-'a']+=1;
    }

    while(q--){
        char c;
        cin >> c;

        cout << hash[c-'a'] << endl;
    }

    return 0;
}