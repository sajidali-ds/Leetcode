class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        int n=nums.size();
        int sum=0;
        int result=n;
        for(auto &num:nums){
            sum=(sum+num)%p;
        }
        int target=sum;
        if(target==0){
            return 0;
        }
        unordered_map<int,int> mp;
        int curr=0;
        mp[0]=-1;
        for(int j=0;j<n;j++){
            curr=(curr+nums[j])%p;
            int remain=(curr-target+p)%p;
            if(mp.find(remain) !=mp.end()){
                result=min(result,j-mp[remain]);
            }
            mp[curr]=j;
        }
        return result == n ? -1 : result;

    }
};