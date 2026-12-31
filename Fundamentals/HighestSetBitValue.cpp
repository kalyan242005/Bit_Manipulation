#include<bits/stdc++.h>
using namespace std;
int highestSetBitValue(int x){
    int c = -1;
    while(x){
        x>>=1;
        c++;
    }
    if(c==-1) return 0;
    return 1<<c;
}
int main(){
    int n;
    cin>>n;
    cout<<highestSetBitValue(n)<<'\n';
}