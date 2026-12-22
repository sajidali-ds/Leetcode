class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        int count=0;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        vector<int>freq;
        for(auto it:mp){
           freq.push_back(it.second);
        }
        sort(freq.begin(), freq.end(), greater<int>());
        for(int i=k;i<freq.size();i++){
            count += freq[i];
        }
        return count;
        
    }
};