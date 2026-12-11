#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//that's Brute Force appraoch
// int maxwater(vector<int> &water){
//     int maxw=0;
//     for(int i=0;i<water.size();i++){
//         for(int j=i+1;j<water.size();j++){
//             int wid=j-i;
//             int h=min(water[i],water[j]);
//             int current=wid*h;
//             maxw=max(current,maxw);
//         }
//         return maxw;
//     }
// }

//now that's best approach of two pointer
int maxwater(vector<int>&water){
    int maxw=0;
    int lp=0;
    int rp=water.size();
    while(lp<rp){
        int w=rp-lp;
        int h=min(water[lp],water[rp]);
        maxw=max(maxw,(w*h));
        water[lp]<water[rp] ? lp++ : rp--;
    }
    return maxw;
}
int main(){
    vector<int> water={2,3,6,1,8,2,5,12,4};
    cout<<maxwater(water);
    return 0;
}