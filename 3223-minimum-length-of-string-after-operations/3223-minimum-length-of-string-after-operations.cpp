class Solution {
public:
    int minimumLength(string s) {
       int arr[26]={0};
       for(char ch:s){
        arr[ch-'a']++;
       } 
       int ans=0;
       for(int i=0;i<26;i++){
        if( arr[i]==0) continue;
          if(arr[i]%2 !=0){
            ans+=1;
          }
          else{
            ans+=2;
          }
       }
       return ans;
    }
};