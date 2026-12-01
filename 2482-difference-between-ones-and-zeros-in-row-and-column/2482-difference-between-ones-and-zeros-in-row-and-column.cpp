class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
       int n= grid.size();
       int m= grid[0].size();

       vector<int>OneRows(n,0) ;
       vector<int>Onecol(m,0);

       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1){
                OneRows[i]++;
                Onecol[j]++;
            }
        }
       }
       vector<vector<int>>diff(n, vector<int>(m,0));
        for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
          int onesRowi =OneRows[i];
          int onesColj = Onecol[j];
          int zerosRowi = n- OneRows[i];
          int zerosColj= m- Onecol[j];

             diff[i][j]= onesRowi + onesColj - zerosRowi - zerosColj;
        }
        }
        return diff;
    }
};