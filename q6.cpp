#include<iostream>
using namespace std;

bool isdevisable(long long n){
    for(int i=1;i<=20;i++){
        if(n%i!=0 ){
            return false;
        }
    }
      return true;
}


int main(){
    int numb=2520;
    int i=2;
    while (i>1){
        if( isdevisable(i)){
            numb=i;
            i=0;
        }
        i++;
    }
    cout<<numb;
    return 0;
}
