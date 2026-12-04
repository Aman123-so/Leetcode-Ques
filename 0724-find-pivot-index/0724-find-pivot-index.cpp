class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n= nums.size();
        int sum=0;
        for(int num: nums){
            sum+= num;
        }
        int cs=0;
        for(int i=0;i<n;i++){
            int ls=cs;
            int res= sum-cs-nums[i];

            if( ls==res){
                return i;
            }
            cs+= nums[i];
        }
        return -1;
    }
};