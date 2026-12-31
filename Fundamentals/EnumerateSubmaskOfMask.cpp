#include<bits/stdc++.h>
using namespace std;
/*
  22 = 10110
  submask => Every set bit in a submask must also be set in the original mask.
  here total submask = 2^3 = 8
  10110
  10100
  10010
  10000
  00110
  00100
  00010
  00000
  */
vector<int> getAllSubmasks(int mask){
 vector<int>ans;
 int s = mask;
 while(s){
 ans.push_back(s);
 s = (s-1)&mask;
 }
 ans.push_back(s);
 return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int>submask = getAllSubmasks(n);
    for(auto &x : submask) cout<<x<<' ';
    cout<<'\n';
}