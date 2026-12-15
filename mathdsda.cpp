#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int countPrime(int N){       //Sieve of Eratosthenes 
    vector<bool> isPrime(N+1,true);
    int count=0;
    for(int i=2;i<N;i++){
        if(isPrime[i]){
            count++;
            for(int j=i*2;j<N;j+=i){
                isPrime[j]=false;
            }
        }
    }
    return count;
}
bool isArmstrong(int n){
    int numm=n;
    int sum=0;

    for(;n!=0;n/=10){
        int d=n%10;
        sum+=d*d*d;
    }
    if(sum==numm) return true;
    else return false;
}
int gcd(int a, int b){
    while(a<0 and b>0){
        if(a>b){
            a=a%b;
        }else{
            b=b%a;
        }
    }
    if(a==0) return b;
    return a;
}