#include<bits/stdc++.h>
using namespace std;

bool isPalindrome(long long n){
    vector<int> nums;
    while(n > 0){
        int num = n % 10;
        nums.push_back(num);
        n /= 10;
    }
    int i = 0;
    int j = nums.size() - 1;
    while(i <= j){
        if(nums[i] != nums[j]){
            return false;
        }
        else{
            i++;
            j--;
        }
    }
    return true;
}

int main(){
    long long result=0;
    for(long long i=999;i>100;i--){
        for (long long j=999;j>100;j--){
            if(isPalindrome(i*j)){
                if(i*j>result){
                    result=i*j;
                }
            }
        }
    }
    cout<<result;
}