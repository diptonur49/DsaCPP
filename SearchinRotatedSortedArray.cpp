#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//age amra ber korsi mid then mid er sathe chk korsi target value er na paile amra chekck korsi kun part ta sorted left naki rifgh jodi left sorted hoy taile oitar vitore abr check korsi kun poriton e amdr target value ta ase jodi sorted part tar modde thake taile end ta ke mid er niche ene fele bnary search kori ar jodi na thake taile st take mid er baire ani mane unsorted right portion e amdr targeted value ache er por oi unsorted er modde abr sorted part tuk khujbo ager moto 
int searchRotated(vector<int> &ar, int tar)
{
    int st = 0;
    int end = ar.size() - 1;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (ar[mid] == tar)
            return mid;
        if (ar[st] <= ar[mid])
        { // Left portion Sorted
            if (ar[st] <= tar && tar <= ar[mid])
            {
                end = mid - 1;
            }
            else
                st = mid + 1;
        }
        else     //right portion sorted
        {
            if (ar[mid] <= tar && tar <= ar[end])
            {
                st = mid + 1;
            }
            else
                end = mid - 1;
        }
    }
    return -1;
}
int main(){
    vector<int> ar={5,6,7,0,1,2,3,4};
    cout<<searchRotated(ar,7);
}