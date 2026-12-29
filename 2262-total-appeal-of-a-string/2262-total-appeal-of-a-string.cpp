class Solution {
public:
    long long appealSum(string s) {
        int n= s.size();
        vector<int>last(26,-1);
         long long result=0;
         for(int i=0;i<n;i++){
            int ch= s[i]-'a';
            long long leftstart= i- last[ch];
            long long rightend= n-i;

            result+=   leftstart * rightend;
            last[ch]=i;
         }
         return result;
    }
};