#include <bits/stdc++.h>
using namespace std;

int MissingNumber(int arr[], int n){
    int sum = ((n+1)*(n+2))/2;
    
    for(int i = 0; i<n; i++){
        sum-=arr[i];
    }
    if(sum != 0){
        return sum;
    }
    else{
        return n+1;
    }
}

int main(){
    int n;
    cin >> n;

    int arr[n];

    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }

    cout << MissingNumber(arr, n);

    return 0;
}