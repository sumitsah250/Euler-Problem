#include<iostream>
using namespace std;

int main(){
    long long sum1=0;
    long long sum2=0;
    long long sum3=0;
    for(long long i=0;i<=100;i++){
        sum1=sum1+i*i;
    }
    for(long long i=0;i<=100;i++){
        sum2=sum2+i;
    }
    sum3=sum2*sum2-sum1;
    cout<<sum3;
    return 0;
}