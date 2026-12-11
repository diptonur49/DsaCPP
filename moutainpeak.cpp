#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int peakIndex(vector<int>& ar){
    int st=1;
    int end=ar.size()-2;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(ar[mid-1]<ar[mid] and ar[mid]>ar[mid+1])
            return mid;
        if(ar[mid-1]>ar[mid]){
            end=mid-1;
        }
        else if(ar[mid]<ar[mid+1])
            st=mid+1;
    }
    return -1;
}
int main(){
    vector<int> ar={5,6,7,9,12,3,4};
    cout<<peakIndex(ar);
}