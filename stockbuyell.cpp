#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int mxprofit(vector<int> arr){
    int n=arr.size();
    int bestbuy=arr[0];
    int mp=0;
    for(int i=1;i<n;i++){
        if(bestbuy<arr[i]){
            mp=max(mp,arr[i]-bestbuy);
        }
        bestbuy=min(arr[i],bestbuy);
    }
    return mp;
}
int main(){
    vector<int> arr={7,9,1,5,3,6,4,7,2,5,6,3,2,5};
    cout<<mxprofit(arr);
    return 0;
}