class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int>mp;
        int best=0;
        int ans=-1;
        for(int num:nums){
            if(num%2==0){
                int cnt=++mp[num];
                if(cnt>best || (cnt==best &&num<ans)){
                    best=cnt;
                    ans=num;
                }
            }
        }
        return ans;
    }
};