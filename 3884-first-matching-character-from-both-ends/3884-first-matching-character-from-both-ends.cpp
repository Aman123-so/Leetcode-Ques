class Solution {
public:
    int firstMatchingIndex(string s) {
       int n= s.size();
       int idx=INT_MAX;
       for(int i=0;i<n;i++){
        if(s[i]==s[n-i-1]){
            idx= min(idx, i);
              return idx;
        }
         
         }
          
       return -1;
       
    }
};