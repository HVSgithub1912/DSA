
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n ;
    cout<<"array size? ";
    cin>>n;
    int arr[n];
    for(int i = 0 ;i<n;i++){
        cin>>arr[i];
    }

    unordered_map<int,int>mp;
    int count = 0 ;
    for(int j= 0;j<n ;j++){
        int real = arr[j]%5;
        int r = 5- real;
        r = r%5;
        count = count + mp[r];
        mp[real]++;
        
    }
    cout<<count;
}