class Solution {
public:
int M= 1e9+7;
    int numSub(string s) {
        int n= s.size();
        long long ans=0;
        long long cnt=0;
        for(int i=0;i<n;i++){
            
            if(s[i]=='1'){
                cnt++;
            }
            else{
                cnt=0;
            }
            ans+=cnt;
        }
        return (ans)%M;

    }
};