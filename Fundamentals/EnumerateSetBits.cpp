#include<bits/stdc++.h>
using namespace std;
/*         
   8 7 6 5 4 3 2 1 0
   1 0 0 1 0 0 1 1 0 
   after enumerating given number 
   set bits are at positions 1,2,5,8 
*/
int highestSetBitPosition(int x){

    int c = -1; 
    while(x){
        c++;
        x>>=1;
    }
    return c;
}
vector<int> enumerateSetBits(int x){
    vector<int>ans;
    while(x){
        int low = x&(-x);
        int p = highestSetBitPosition(low);
        ans.push_back(p);
        x = x&(x-1);
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int>setBits = enumerateSetBits(n);
    for(auto &x: setBits){
        cout<<x<<' ';
    }
    cout<<'\n';
}