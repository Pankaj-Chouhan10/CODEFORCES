#include<iostream>
#include<algorithm>

#include<vector>
#include<limits.h>
#include<unordered_set>


using namespace std;
int solve(vector<int>& nums , int k , int n){
    
    int result =0;

    vector<int> bitZero , bitOne;

    if(n == 0){
        int countOne = 0;
        for(int i : nums){
            if((i&1))countOne++;
        }
        if(countOne >= k || (nums.size() - countOne) >= k)return 0;
        return 1;
    }

    for(int i : nums){
        if(((i>>n)&1))bitOne.push_back(i);
        else bitZero.push_back(i);
    }


    // cout<<"One Bit I : ";
    // for(int i : bitOne){
    //     cout<<i<<' ';
    // }cout<<'\n';


    // cout<<"Zero Bit I : ";
    // for(int i : bitZero){
    //     cout<<i<<' ';
    // }cout<<'\n';



    int bit = INT_MAX;

    if(bitOne.size() >= k || bitZero.size() >= k){

        if(bitOne.size() >= k){
            // cout<<"One Select : "<<n<<'\n';
            bit = solve(bitOne , k , n-1);
        }

        if(bitZero.size() >= k){
            // cout<<"Zero Select : "<<n<<'\n';
            bit = min(bit , solve(bitZero , k , n-1));
        }

        result = (result | bit); 
        // cout<<result<<' '<<n<<' '<<bit<<'\n'; 
    }else {
        int x = solve(nums , k , n-1);
        result = (result | (1 << n));
        result = (result|x);
    }

    return result;
}

int minimumDiff(vector<int>& nums , int k , int n){
    return solve(nums , k , 20);
}

int main(){
    int t;
    cin>>t;

    while(t){
        int n, k;

        cin>>n>>k;
        int result = 0;

        vector<int> arr(n);
        int val;
        for(int i = 0; i < n ; i++){
            cin>>val;
            arr[i] = val; 
        }

        result = minimumDiff(arr , k , n);

        cout<<result;
        cout<<'\n';
        t--;
    }

    return 0;
}