class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>ans;
        int rows = matrix.size();
        int columns = matrix[0].size();

        int totalelements = rows*columns;
        int count = 0;
        //index intialize
        int startingrow = 0;
        int startingcol = 0;
        int endingrow = rows-1;
        int endingcol = columns-1;
        while(count<totalelements){
            //starting row print karo
            for(int index=startingcol ; count<totalelements && index <= endingcol ; index++){
                ans.push_back(matrix[startingrow][index]);
                count++;
            }
            startingrow++;
            //ending column print karo
            for(int index = startingrow ; count<totalelements && index<=endingrow;index++){
                ans.push_back(matrix[index][endingcol]);
                count++;
            }
            endingcol--;

            //ending row print karo
            for(int index = endingcol;count<totalelements && index>=startingcol ; index--){
                ans.push_back(matrix[endingrow][index]);
                count++;
            }

            endingrow--;
            //starting column print karo
            for(int index = endingrow ; count<totalelements && index>=startingrow;index--){
                ans.push_back(matrix[index][startingcol]);
                count++;
            }
            startingcol++;
            

        }
        return ans;
    }
};