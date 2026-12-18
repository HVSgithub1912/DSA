//template Code: for finding pairs with sum equal to target
#include <bits/stdc++.h>
using namespace std;
int main(){
    unordered_map<int, int>mp;
    int counter = 0;
    int target;
    cout<< "give the target value: ";
    cin>>target;
    int n;
    cout<<"give number of elements: ";
    cin>>n;
    int arr[n];
    for(int i =0 ;i<n ;i++){
        cin>>arr[i];
    }
    for(int j = 0;j<n ;j++){
        int r = target - arr[j];
        counter = counter + mp[r];
        mp[j]++;
    }

    cout<< counter ;
} 