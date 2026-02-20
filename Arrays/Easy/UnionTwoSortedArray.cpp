#include <bits/stdc++.h>
using namespace std;

void Union(int arr1[], int arr2[], int n, int m){
    int a = 0, b = 0;
    while(a != n || b != m){
        if(arr1[a] < arr2[b]){
            cout << arr1[a] << " ";
            a++;
        }
        else if(arr1[a] > arr2[b]){
            cout << arr2[b] << " ";
            b++;
        }
        else{
            cout << arr1[a] << " " << arr2[b] << " ";
            a++;
            b++;
        }
    }
}

int main(){
    int n = 5;
    int m = 4;

    int arr1[n] = {1,3,5,7,9};
    int arr2[m] = {2,3,4,5};

    Union(arr1, arr2, n, m);

    return 0;
}