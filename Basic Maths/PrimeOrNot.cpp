#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int count = 0;

    if (n == 0 || n == 1)
    {
        cout << "Neither prime nor composite";
    }
    else
    {

        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                count++;
            }
        }

        if (count > 0)
        {
            cout << "Not a Prime Number";
        }
        else
        {
            cout << "Prime Number";
        }
    }

    return 0;
}