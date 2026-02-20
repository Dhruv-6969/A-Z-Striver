#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int num = n;
    int arm = 0;

    int digits = (int)(log10(n)+1);

    while(n!=0){
        arm = arm + round(pow(n%10, digits));
        n = n/10;
    }
    
    if(num == arm){
        cout << "True";
    }
    else{
        cout << "False";
    }

    return 0;
}