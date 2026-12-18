#include <bits/stdc++.h>
using namespace std;
int main(){
    int n ;
    int target;
    cout<<"target value? ";
    cin>>target;
    int arr[n];
    cout<<"array size? ";
    cin>>n;
    for(int i = 0 ;i<n;i++){
        cin>>arr[i];
    }

    int count = 0;
    unordered_map<int,int>mp;

    for(int j = 0 ;j<n ;j++){
        int val = target + arr[j];
        if(mp.count(val)){
            count = count + mp[val];
        }
        mp[arr[j]]++;
    }

    cout<<count<<endl;

}