class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int>hash(26,0);
        vector<int>window(26,0);
        int n=s1.size();
        int m=s2.size();
        if (n > m) return false;
        for(int i=0;i<n;i++){
            hash[s1[i] - 'a']++;
        }
        for(int i=0;i<n;i++){
            
            window[s2[i]-'a']++;
        }
        if(hash==window)  return true;

        for(int i=n;i<m;i++){
            window[s2[i - n] - 'a']--;
            window[s2[i]-'a']++;
            if (hash == window) {
                return true;
            }
        }
        return false;
        
    }
};