#include<bits/stdc++.h>
using namespace std;
// Brian Kernighan's Algorithm
int countSetBits(int x){
    int c = 0;
    while(x){
        c++;
        x = x&(x-1);
    }
    return c;
}
int main(){
    int n;
    cin>>n;
    cout<<countSetBits(n)<<'\n';
}