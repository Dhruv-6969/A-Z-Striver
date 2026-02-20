#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    for(int i = n-1; i>=0; i--){
        int space = n-i-1;
        for(int j = 0; j<space; j++){
            cout << " ";
        }
        for(int j = space; j<n; j++){
            cout << "* ";
        }
        cout << endl;
    }
}