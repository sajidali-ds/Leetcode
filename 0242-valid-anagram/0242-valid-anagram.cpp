class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length())
           return false;
        // int freq[26]={0};
        // for(char c:s){
        //     freq[c-'a']++;
        // }
        // for(char c:t){
        //     freq[c-'a']--;
        // }
        // for(int i=0;i<26;i++){
        //     if(freq[i]!=0)
        //         return false;
        // }
        // return true;

        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        int i=0;
        while(i<s.size() && i<t.size()){
            if(s[i]!=t[i]){
                return false;
            }
            else{
                i++;
            }
        }
        return true;
        
    }
};