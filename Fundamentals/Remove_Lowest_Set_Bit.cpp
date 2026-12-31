#include<bits/stdc++.h>
using namespace std;
int removeLowestSetBit(int x){
    return x&(x-1);
}
int main(){
    int n;
    cin>>n;
    n = removeLowestSetBit(n);
    cout<<n<<"\n";
}