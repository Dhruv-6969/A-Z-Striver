#include <bits/stdc++.h>
using namespace std;

void LargestNumber(int arr[], int n){
    int maxi = INT_MIN;

    for(int i = 0; i<n; i++){
        if(maxi<arr[i]){
            maxi = arr[i];
        }
    }
    cout << "Largest Number = " << maxi;
}

int main(){
    int n;
    cin >> n;

    int arr[n];

    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }

    LargestNumber(arr, n);

    return 0;
}