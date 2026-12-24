class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r = matrix.size();
        int c = matrix[0].size();
        
        int startrow = 0;
        int endrow = r-1;
        int midrow = startrow + (endrow-startrow)/2;

        while(startrow<=endrow){

            if(target>=matrix[midrow][0] && target<=matrix[midrow][c-1]){
                int s = 0;
                int e = c-1;
                int mid = s+(e-s)/2;
                while(s<=e){
                    if(matrix[midrow][mid]==target){
                        return true;
                    }
                    else if(matrix[midrow][mid] < target){
                        s = mid+1;
                    }
                    else{
                        e = mid-1;
                    }
                    mid = s+(e-s)/2;
                }
                break;
            }
            else if (target>matrix[midrow][c-1]){
                startrow = midrow+1;
            }
            else{
                endrow =  midrow -1;
            }
            midrow = startrow + (endrow-startrow)/2;
        }
        return false;
    }
};