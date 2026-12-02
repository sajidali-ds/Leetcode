class Solution {
public:
    void reverseString(vector<char>& s) {
        // int n=s.size();
        // for(int i=0; i<n/2;i++){
        //     swap(s[i],s[n-i-1]);
        // }
        
        int n=s.size();
        int left=0;
        int right=n-1;
        while(left < right){
            swap(s[left],s[right]);
            right--;
            left++;
        }
    }
};