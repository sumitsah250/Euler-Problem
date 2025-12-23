#include<iostream>
#include<bits/stdc++.h>
#include<vector>
using namespace std;

bool is_pal(long long n){
    vector<int> nums;
    int i=0;
    while(n>0){
        int num=n%10;
        nums.push_back(num);
        n=n/10;
        i++;
    }
    i=0;
    int j=nums.size()-1;
    while(i<=j){
        if(nums[i]!=nums[j]){
            return false;
        }
        i++;
        j--;
    }
    return true;

}

int main(){
    cout<<is_pal(732227);
    return 0;
}