class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        int n= bank.size();
        int prevDeviceCnt=0;
        int result=0;
        for(int i=0;i<n ;i++){
            int currDeviceCnt=0;
            for(char &ch:bank[i]){
                if(ch=='1'){
                    currDeviceCnt++;
                }
            }
            result += (currDeviceCnt * prevDeviceCnt);

            if( currDeviceCnt!=0){
                prevDeviceCnt= currDeviceCnt;
            }
        }
        return result;
    }
};