class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = matrix.size();
        int column = matrix[0].size();
        int r = 0 ;
        int c = column-1;
        while(c>=0 && r < row){
            if(matrix[r][c] == target){
                return true;
            }
            else if(matrix[r][c]>target){
                c--;

            }
            else{
                r++;
            }


        }
        return false;
    }
};