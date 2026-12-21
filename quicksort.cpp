#include<iostream>
#include<bits/stdc++.h>
using namespace std; 
int partition(vector<int> & arr,int st , int end){
    int idx=st-1;
    int pivot=arr[end];
    for(int j=st;j<end;j++){
        if(arr[j]<=pivot){
            idx++;
            swap(arr[idx],arr[j]);
        }
    }
    idx++;
    swap(arr[idx],arr[end]);
    return idx;
}       
void quickSort(vector<int> &arr,int st,int end){
    if(st<end){
        int pivotIdx=partition(arr,st,end);
        quickSort(arr,st,pivotIdx-1);
        quickSort(arr,pivotIdx+1,end);
    }
}
int main(){
    vector<int> vec={5,2,4,6,3,1};
    quickSort(vec,0,vec.size()-1);
    for(int val:vec){
        cout<<val<<" ";
    }
    return 0;
}