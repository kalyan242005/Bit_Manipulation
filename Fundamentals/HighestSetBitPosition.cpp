#include<bits/stdc++.h>
using namespace std;
/*
   100100110
   we will shift it to right until given no. becomes 0 and the answer will total iteration -1
*/
int highestSetBitPosition(int x){

    int c = -1; 
    while(x){
        c++;
        x>>=1;
    }
    return c;
}
int main(){
    int n;
    cin>>n;
    cout<<highestSetBitPosition(n)<<'\n';
}