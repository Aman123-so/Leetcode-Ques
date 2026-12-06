class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n= nums.size();
        long long  Tsum=0;
        long long ans= INT_MAX;
         long long leftSum=0;
        long long indx=0;
        for(int i=0;i<n;i++){
           Tsum += nums[i];
        }

        for(int i=0;i<n;i++){
             leftSum += nums[i];
            long long rightSum= Tsum- leftSum;

            int n1= i+1;
            int n2= n-n1;

           long long left_avg= leftSum/n1;
          long long rig_avg= (n2==0)?0 : rightSum/n2;

         long long min_avg= abs(left_avg-rig_avg);

           if(min_avg<ans){
            ans= min_avg;
            indx=i;
           }
        }
        return indx;
    }
};