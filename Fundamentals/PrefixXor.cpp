#include<bits/stdc++.h>
using namespace std;
vector<int> prefixXor(vector<int> &a){
    int n = a.size();
    vector<int>prefix(n+1);
    for(int i = 1 ; i <=n ;i++){
        prefix[i] = prefix[i-1]^a[i-1]; 
    }
    return prefix;
}
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i = 0 ; i < n ; i++ ) cin>>a[i];
    vector<int>prefix = prefixXor(a);
}