class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(auto &op:operations){
            int source=op[0];
            int target=op[1];
            int idx=mp[source];
            nums[idx] = target;

            mp[target] = idx;
            mp.erase(source);
        }
        return nums;
    }
};