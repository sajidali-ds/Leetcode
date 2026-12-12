class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long max1=1LL* nums[n-1]*nums[n-2]*100000;
        long long max2=1LL* nums[0]*nums[1]*100000;
        long long max3=1LL* nums[0]*nums[n-1]*(-100000);
        return max({max1,max2,max3});
    }
};