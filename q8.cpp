#include<iostream>
using namespace std;

bool is_prime(long long n){
    for(int i=2;i<n;i++){
        if(n%i==0){
            return false;
        }
    }
            return true;
}


int main(){
    long long s=0,i=1,answer=0;
    while(s<=10001){
        if(is_prime(i)){
            answer=i;
            s=s+1;
        }
        i++;
    }
    cout<<answer;
}