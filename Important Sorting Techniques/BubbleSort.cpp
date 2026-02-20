#include <bits/stdc++.h>
using namespace std;

void BubbleSort(int arr[], int n){
    for(int i = n-1; i>=0; i--){
        int didSwap = 0;
        for(int j = 0; j<n-1; j++){
            if(arr[j]> arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
        if(didSwap == 0){
            break;
        }
    }

    for(int i = 0; i<n; i++){
        cout << arr[i] << " ";
    }
}

int main(){
    int n;
    cin >> n;
    int arr[n];

    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }

    BubbleSort(arr, n);

    return 0;
}