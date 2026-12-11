#include<iostream>
#include<bits/stdc++.h>
using namespace std;
double power(double x,int n){
    if(n==0) return 1.0;
    if(x==0) return 0.0;
    if(x==1) return 1.0;
    if(x==-1 and n%2 == 0) return 1;
    if(x==-1 and n%22 != 0) return -1;
    if(n<0){
        x=1/x;
        n=-n;
    }
    double ans=1;
    int binform=n;
    while(binform>0){
        if(binform%2 ==1){
            ans*=x;
        }
        x*=x;
        binform/=2;
    }
    return ans;
}
int main(){
    double x;
    int n;
    cin>>x;
    cin>>n;
    cout<<power(x,n);
    
}