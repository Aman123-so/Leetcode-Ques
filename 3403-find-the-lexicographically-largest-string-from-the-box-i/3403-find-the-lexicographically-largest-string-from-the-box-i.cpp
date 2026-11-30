class Solution {
public:
    string answerString(string word, int numFriends) {
        if( numFriends==1)
        return word;
       int n= word.size();
       string ans="";
        int longestPossible= n-(numFriends-1) ;
       for(int i=0;i<n;i++){
        int canTakePosssible= min(longestPossible, n-i);
        ans= max(ans, word.substr(i,canTakePosssible ));
       }
       return ans;
    }
};