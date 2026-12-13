#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void nextPermutation(vector<int> &arr){
    int n=arr.size();
    int pivot=-1;
    for(int i=n-2;i>=0;i--){// n-2 theke start korte hbe obossoi
        if(arr[i]<arr[i+1]){
            pivot=i;
            break;
        }
    }
    if(pivot == -1){
        reverse(arr.begin(),arr.end());
        return;
    }
    for(int i=n-1;i>pivot;i--){
        if(arr[i]>arr[pivot]){
            swap(arr[i],arr[pivot]);
            break;
        }
    }
    //ebar reverse korte hbe pivot + 1 theke n-1 porjonto 
    int i=pivot+1;
    int j=n-1;
    while(i<=j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
}
int main(){
    vector<int> arr={1,2,3,5,6,4};
    nextPermutation(arr);
    for(int val : arr){
        cout<<val<<" ";
    }
    return 0;
}