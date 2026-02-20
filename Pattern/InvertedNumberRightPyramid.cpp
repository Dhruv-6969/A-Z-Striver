#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int a = 1;

    for(int i = 0; i<n; i++){
        for(int j = n-i-1; j>= 0; j--){
            cout << a++ << " ";
        }
        a = 1;
        cout << endl;
    }
}