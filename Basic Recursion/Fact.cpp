#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    void Fact(int n, long long fact){
        if(n<=0){
            cout << fact;
            return;
        }
        fact  = fact * n;
        Fact(n-1, fact);
    }
};

int main(){
    Solution sol;

    int n;
    cin >> n;

    long fact = 1;
    sol.Fact(n, fact);

    return 0;
}