class Solution {
public:
    bool searchinrow(vector<vector<int>>& mat, int tar, int row){
       int n = mat[0].size();
       int st =0, end = n-1;
       while(st <= end){
        int mid = st + (end-st)/2;
        if(mat[row][mid] == tar){
        return true;
        } else if(mat[row][mid] > tar){
            end = mid-1;
        }
        else{
            st = mid +1;
        }
       } return false; 
    }
    bool searchMatrix(vector<vector<int>>& mat, int tar) {
        int m = mat.size(), n = mat[0].size();
        
        int s = 0,  e = m-1;
        while(s<=e){
        m = s + (e-s)/2;
        if(tar >= mat[m][0] && tar <= mat[m][n-1]){
          // found in this row   
          return searchinrow(mat, tar, m);

        }
        else if( tar > mat[m][n-1]){
            s = m+1;
        } else {
            e = m-1;
        }
        
        }

return false;
    }
};