#include<iostream>
using namespace std;

int main(){
    long long  s=0;
    
    for(long long i=0;i<=556000;i++){    //556000
        if(i*i%2 != 0){
            s=s+i*i;
        }
    }
    cout<<s;

    return 0;
}
