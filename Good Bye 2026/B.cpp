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

        int n , m;
        cin>>n>>m;
        int x,y;
        cin>>x>>y;

        if(x == 1 || y == 1 || x == n || y == m)cout<<"Alice";
        else{

            long long totalPart = (1LL * n * m) - 5;

            if((totalPart&1)){
                cout<<"Alice";
            }else{
                cout<<"Bob";
            }



        }
        


        cout<<'\n';

        t--;
    }

    return 0;
}