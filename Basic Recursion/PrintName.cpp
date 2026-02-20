#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    void printName(string name, int count, int n){
        if(count==n){
            return;
        }

        cout << name << endl;

        printName(name, count+1, n);
    }
};

int main(){
    Solution sol;
    int n;
    cin >> n;

    string name;
    cin >> name;

    cout << endl << endl;

    sol.printName(name, 0, n);

    return 0;
}