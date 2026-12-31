#include<bits/stdc++.h>
using namespace std;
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
vector<vector<int>> submaskOfAllMask(int n){
    int mask = 1<<n;
     vector<vector<int>>ans(mask);
     for(int i = 0 ; i < mask ; i++ ){
          ans[i]=getAllSubmasks(i);
     }
     return ans;
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>>ans = submaskOfAllMask( n);

}