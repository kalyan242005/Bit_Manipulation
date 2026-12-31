#include<bits/stdc++.h>
using namespace std;
// Gosper's Hack
//  k bits out of n bits must be set in a number

int nextMask(int mask ){
    int c = mask&(-mask);
    int r = c + mask;
    int x = (mask^r)/c;
    x >>=2 ;
    int ans = r|x;
    return ans;
}
vector<int> AllSubmaskOfKBits(int n , int k){
    vector<int>ans;
    if(k>n) return ans;
    if(k==0) return {0};
    int mask = (1<<k) -1 ;
    int left = n-k;
    int maxi  = (1<<n) - (1<<left);
    while(maxi >= mask){
        ans.push_back(mask);
        mask=nextMask(mask);
    }
    return ans;
} 
int main(){
    int n;
    cin>>n;
}