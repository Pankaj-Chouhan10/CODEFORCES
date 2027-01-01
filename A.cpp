#include<iostream>
#include<algorithm>

#include<vector>
#include<unordered_set>


using namespace std;

bool twoSum(vector<int>& nums , int target , int n){
    unordered_set<int> st;

    for(int i = 0; i < n ; i++){
        if(st.find(target - nums[i]) != st.end() || ((nums[i]*2) == target))return true;
        st.insert(nums[i]);
    }

    return false;
}

int main(){
    int t;
    cin>>t;

    while(t){
        int n;
        cin>>n;
        vector<int> nums(n);
        int i = 0, val;
        int count = 0;

        while(n){
            cin>>val;
            nums[i] = val;
            i++;
            n--;
        }

        sort(nums.begin() , nums.end());

        for(int i = nums.size()-1; i >= 1; i--){
            if(twoSum(nums, nums[i] , i))count++;
        }

        t--;
        cout<<count<<'\n';
    }

    return 0;
}