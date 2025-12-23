#include<iostream>
#include<vector>
using namespace std;

long long fact(int n){
    long long num=1;
    for(long long i=1;i<=n;i++){
        num=num*i;
    }
    return num;
}

long long digitsum(long long num){
    long long temp=0;
    vector<int> vec;
    while(num>0){
        temp=num%10;
        vec.push_back(temp);
        num=num/10;     
    }
    long long  sumdigit=0;
    for(long long i=0;i<vec.size();i++){
        sumdigit=sumdigit+vec[i];
    }
    return sumdigit;
    
}

int main(){
    cout<<fact(50);

   
    // cout<<digitsum(fact(100));
    return 0;
}