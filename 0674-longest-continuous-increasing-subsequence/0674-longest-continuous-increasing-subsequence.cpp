class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int result=1;
        int count=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            if((i+1 < n ) && (nums[i] < nums[i+1])){
                count++;
                result=max(result,count+1);
            }
            else{
                count=0;
            }
        }
        return result;
    }
};