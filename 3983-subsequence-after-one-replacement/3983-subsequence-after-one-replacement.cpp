class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(n > m) return false;
        int j = 0;

        for(int i = 0; i < m && j < n; i++) {
            if(s[j] == t[i]) {
                j++;
            }
        }

        if(j == n) return true;
        vector<int> prefix(n);
        j = 0;

        for(int i = 0; i < n; i++) {
            while(j < m && t[j] != s[i]) {
                j++;
            }

            if(j == m) {
                prefix[i] = m;
            }
            else {
                prefix[i] = j;
                j++;
            }
        }
        vector<int> suffix(n);
        j = m - 1;

        for(int i = n - 1; i >= 0; i--) {
            while(j >= 0 && t[j] != s[i]) {
                j--;
            }

            if(j < 0) {
                suffix[i] = -1;
            }
            else {
                suffix[i] = j;
                j--;
            }
        }
        for(int i = 0; i < n; i++) {
            int left = (i == 0) ? -1 : prefix[i - 1];
            int right = (i == n - 1) ? m : suffix[i + 1];

            if(left + 1 < right) {
                return true;
            }
        }

        return false;

    }
};