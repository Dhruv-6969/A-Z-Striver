#include <bits/stdc++.h>
using namespace std;

int MaxSubarray(int arr[], int n, int maxSum){
    int curSum = INT_MIN;
    maxSum = curSum;

    for(int i = 0; i<n; i++){
        if(curSum < 0){
            curSum = 0;
        }
        curSum += arr[i];
        if(maxSum < curSum){
            maxSum = curSum;
        }
    }
    return maxSum;
}

int main(){
    int n, maxSum = 0;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << MaxSubarray(arr, n, maxSum);

    return 0;
}