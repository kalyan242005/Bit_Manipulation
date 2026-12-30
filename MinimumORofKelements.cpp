#include<bits/stdc++.h>
using namespace std;

/*
    Question - Given an array of n elements find subsequence of K such its OR of all K elements
     is minimum
*/
int main(){
    int n;
    cin>>n;
    int k;
    cin>>k;
    vector<int>a(n);
    for(int i = 0 ; i < n ; i++ ) cin>>a[i];
    int zeroNum=0;
    int ans = 0 ;
    for(int bit = 30  ; bit >= 0 ; bit--){
        int v = 1<<bit;
        int temp = zeroNum | v;
        int c = 0;
        for(int j = 0 ; j < n ; j++){
            if((temp&a[j])==0){
                c++;
            }
        }
        if(c>=k){
            zeroNum = temp;
        }
        else {
            ans |= v;
        }
    }
    cout<<ans<<"\n";
}