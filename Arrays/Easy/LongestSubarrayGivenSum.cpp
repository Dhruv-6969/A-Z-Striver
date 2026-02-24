#include <bits/stdc++.h>
using namespace std;

int LongestSubarray(int arr[], int n, int k){
    int maxLength = 0, left = 0, right = 0, sum = arr[0];

    while(right<n){
        while(left <= right && sum >k){
            sum = sum - arr[left];
            left++;
        }
        if(sum == k){
            maxLength = max(maxLength, right - left + 1);
        }
        right++;
        if(right < n){
            sum = sum + arr[right];
        }
    }
    return maxLength;
}

int main(){
    int n, k;
    cin >> n;

    int arr[n];

    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }

    cin >> k;

    cout << LongestSubarray(arr, n, k);

    return 0;
}