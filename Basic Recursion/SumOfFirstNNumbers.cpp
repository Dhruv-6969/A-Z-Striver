#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void Sum(int n, int sum)
    {
        if (n <= 0)
        {
            cout << sum;
            return;
        }

        sum = sum + n;
        Sum(n - 1, sum);
    }
};

int main()
{
    Solution sol;
    int n;
    cin >> n;

    int sum = 0;
    sol.Sum(n, sum);
    return 0;
}