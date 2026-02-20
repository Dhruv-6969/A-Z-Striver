#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int star = 1;

    for(int i = 0; i<n; i++){
        int space = n-i-1;
        
        for(int j = 0; j<space; j++){
            cout << "  ";
        }
        for(int j = 0; j<star; j++){
            cout << "* ";
        }
        star = star +2;
        cout << endl;
    }
    star = star - 2;
    for(int i = n-1; i>=0; i--){
        int space = n-i-1;

        for(int j = 0; j<space; j++){
            cout << "  ";
        }
        for(int j = 0; j<star; j++){
            cout << "* ";
        }
        star = star -2;
        cout << endl;
    }
}