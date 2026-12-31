#include<bits/stdc++.h>
using namespace std;
/*
Power of 2 means only One Most Significant bit is set 
so if x&(x-1) ==  means x is power of 2 
*/
bool checkPowerOfTwo(int x){
    if(x<=0 || (x&(x-1))) return false;
    else return true;
}
int main(){
 int n;
 cin>>n;
 cout<<checkPowerOfTwo(n)<<'\n';
}