#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void RevArray(vector<int> &arr)
    {
        reverse(arr.begin(), arr.end());
    }
};

int main()
{
    vector<int> arr = {2, 3, 4, 3, 4, 1, 8};
    Solution sol;

    sol.RevArray(arr);

    for (int num : arr)
    {
        cout << num << endl;
    }

    return 0;
}