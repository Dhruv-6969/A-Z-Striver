#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    // Backtracking
    void printN(int n, int count)
    {

        if (n == count)
        {
            return;
        }
        printN(n, count + 1);
        cout << count+1 << endl;
    }

    // Forward Recursion
    // void printN(int n)
    // {

    //     if (n == 0)
    //     {
    //         return;
    //     }

    //     cout << n << endl;
    //     printN(n - 1);
    // }
};

int main()
{
    Solution sol;

    int n;
    cin >> n;

    cout << endl;

    sol.printN(n, 0);
    // sol.printN(n);

    return 0;
}