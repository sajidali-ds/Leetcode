class Solution {
public:
    int maximumSwap(int num) {
        string s=to_string(num);
        int n=s.size();
        vector<int>maxright(n);
        maxright[n - 1] = n - 1;
        for(int i=n-2;i>=0;i--){
            int rightmaxid=maxright[i+1];
            if (s[i] > s[rightmaxid]) {
                maxright[i] = i;
            }
            else {
                maxright[i] = rightmaxid;
            }
        }
        for(int i=0;i<n;i++){
            int maxrightid=maxright[i];
            if(s[i] < s[maxrightid]){
                swap(s[i],s[maxrightid]);
                return stoi(s);
            }
        }
        return num;
    }
};