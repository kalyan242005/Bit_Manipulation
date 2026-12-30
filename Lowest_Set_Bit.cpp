#include<bits/stdc++.h>
using namespace std;
int LowestSetBit(int x){
    int v = x&(-x);
    return v;
}
int main(){
int n;
cin>>n;
cout<<LowestSetBit(n);
}