class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long mini=INT_MAX;
        
        long long avgleftsum=0;
        int ans=0;
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            
        }
        for(int i=0;i<n;i++){
            avgleftsum += nums[i];
            int leftAvg = avgleftsum / (i + 1);
            int rightAvg = 0;
            if (i == n - 1) {
                rightAvg = 0;
            } else {
                rightAvg = (sum - avgleftsum) / (n - i - 1);
            }
            long long diff=abs(leftAvg-rightAvg);
            if(diff < mini){
                mini=diff;
                ans=i;
            }
            
        }
        return ans;

    }
};