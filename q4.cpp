#include<bits/stdc++.h>
using namespace std; 

// long long var = sqrt(600851475143);
long long primenumber(long long n){
    if(n<=1) return 0;
    for(int i=2;i*i<=n;i++){
        if(n%i==0) return 0;
    }
    return 1;
}


int main(){
    long long largestprime=0;
    for(long long i= 600851475143;i >= 2; i--){
        if(primenumber(i)){
            if(600851475143%i==0){
                largestprime=i;
                break;
            }
        }
    }


   cout<<largestprime;

    return 0;
}