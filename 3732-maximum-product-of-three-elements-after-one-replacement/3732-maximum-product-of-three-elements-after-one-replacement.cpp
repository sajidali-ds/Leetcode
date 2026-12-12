class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        // int n=nums.size();
        // long long max1=1LL* nums[n-1]*nums[n-2]*100000;
        // long long max2=1LL* nums[0]*nums[1]*100000;
        // long long max3=1LL* nums[0]*nums[n-1]*(-100000);
        // return max({max1,max2,max3});

        int maxel=INT_MIN;
        int second_maxel=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i]) > maxel){
                second_maxel=maxel;
                maxel=abs(nums[i]);
            }
            else if(abs(nums[i]) > second_maxel){
                second_maxel=abs(nums[i]);
            }
        }
        return 1LL * maxel * second_maxel * 1e5;
    }
};