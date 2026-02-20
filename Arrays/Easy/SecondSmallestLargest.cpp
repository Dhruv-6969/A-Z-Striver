#include <bits/stdc++.h>
using namespace std;

int SecondLargest(int arr[], int n){
    int ans = INT_MIN;
    if(n<=1){
        return -1;
    }

    int max = arr[0];

    for(int i = 1; i<n; i++){
        if(max < arr[i]){
            ans = max;
            max = arr[i];
        }
        else if(max != arr[i] && arr[i] > ans){
            ans = arr[i];
        }
    }

    if(ans == INT_MIN){
        return -1;
    }
    return ans;
}

int SecondSmallest(int arr[], int n){
    int ans = INT_MAX;
    if(n<=1){
        return -1;
    }

    int min = arr[0];

    for(int i = 1; i<n; i++){
        if(min > arr[i]){
            ans = min;
            min = arr[i];
        }
        else if(min != arr[i] && arr[i] < ans){
            ans = arr[i];
        }
    }

    if(ans == INT_MAX){
        return -1;
    }
    return ans;
}

int main(){
    int n;
    cin >> n;

    int arr[n];

    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }

    cout << "Second Largest: " << SecondLargest(arr, n) << endl;
    cout << "Second Smallest: " << SecondSmallest(arr, n) << endl;

    return 0;
}