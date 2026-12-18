//leetcode 4140 : count the total number of pairs with equal digit sum and index gap
//Condition : j - i >= d where 0<= i < j < n
#include <bits/stdc++.h>
using namespace std;

int digit_sum(int n){
    int sum = 0;
    while(n){
        int val = n%10;
        n = n/10;
        sum = sum + val;
    }
    return sum;
}

int main(){
    int n ;
    int d;
    cout<<"Gap value? ";
    cin>>d;
    int arr[n];
    cout<<"array size? ";
    cin>>n;
    for(int i = 0 ;i<n;i++){
        cin>>arr[i];
    }

    unordered_map<int,int>mp;
    int count = 0 ;
    int i = -1 * (d);
    for(int j = 0 ;j<n;j++){
        int sum = digit_sum(arr[j]);
        if(i>=0){
            mp[digit_sum(arr[i])]++;
        }
        count = count + mp[sum];
        i = i+1;
    }
    cout<<count<<endl;

}

