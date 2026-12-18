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

    unordered_map<int,int>mp;
    int count = 0 ;
    for(int j = 0 ;j<n;j++){
        int val1 = arr[j] - target;
        int val2 = arr[j] + target;
        if(mp.count(val1)){
            count = count + mp[val1];
        }
        if(mp.count(val2)){
            count = count + mp[val2];
        }
        mp[arr[j]]++;
    }
    cout<<count<<endl;
}
