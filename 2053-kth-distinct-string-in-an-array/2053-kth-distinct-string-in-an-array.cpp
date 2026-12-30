class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        vector<string>ans;
         for (int i = 0; i < arr.size(); i++) {
            if (mp[arr[i]] == 1) {
                ans.push_back(arr[i]);
            }
        }
        int n=ans.size();
        if(n < k) return "";
        return ans[k-1];
    }
};