#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:

    //Forward Recursion
    // void printN(int n, int count)
    // {   
        
    //     if (n == count)
    //     {
    //         return;
    //     }
    //     cout << count + 1 << endl;
    //     printN(n, count + 1);
    // }

    //Backtracking
    void printN(int n)
    {   
        
        if (n == 0)
        {
            return;
        }
        printN(n-1);
        cout << n << endl;
    }
};

int main()
{
    Solution sol;

    int n;
    cin >> n;

    cout << endl;

    // sol.printN(n, 0);
    sol.printN(n);

    return 0;
}