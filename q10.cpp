#include<iostream>
#include<vector>
using namespace std;

void vectorcheck(){
    vector<int> nums;
    int n=0,temp=0;
    cout<<"enter the number you want to add";
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>temp;
        nums.push_back(temp);
    }
    int sum=0;
    for(int i=0;i<nums.size();i++){
        sum=sum+nums[i];
    }
    cout<<"the sum is "<<sum;
    
}


int main(){
    vectorcheck();

    return 0;
}