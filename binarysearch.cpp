#include<iostream>
#include<bits/stdc++.h>
using namespace std;
// int binSearch(vector<int>& ar,int tar){
//     int lp=0;
//     int rp=ar.size()-1;
//     while(lp<=rp){
//         int mid=lp+(rp-lp)/2;
//         if(tar > ar[mid])
//             lp=mid+1;
//         else if(tar < ar[mid])
//             rp=mid-1;
//         else if(tar == ar[mid])
//             return mid;
//     }
//     return -1;
// }
//if we done it recursively 
// Time complecity logn
int recBinSearch(vector<int>& ar,int lp,int rp,int tar){
    if(lp>rp)
        return -1;
    int mid=lp+(rp-lp)/2;
    if(tar<ar[mid])
        return recBinSearch(ar,lp,mid-1,tar);
    else if(tar>ar[mid])
         return recBinSearch(ar,mid+1,rp,tar);
    else 
         return mid;
}
int main(){
    vector<int> ar={1,2,3,4,5,6,7};
    cout<<recBinSearch(ar,0,(ar.size()-1),4);
    return 0;
}