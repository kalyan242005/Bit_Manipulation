#include<bits/stdc++.h>
using namespace std;
 uint32_t flippingBits(uint32_t n){
    return ~n; // n^0xFFFFFFFF
 }
int main(){
   uint32_t n;
   cout<<"Enter Unsigned Integer : ";
   cin>>n;
   cout<<flippingBits(n);
}