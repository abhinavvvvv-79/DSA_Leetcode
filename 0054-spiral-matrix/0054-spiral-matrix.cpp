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
            for(int index=startingcol ; index <= endingcol&&count<totalelements ; index++){
                ans.push_back(matrix[startingrow][index]);
                count++;
            }
             
            //ending column print karo
            for(int index = startingrow+1 ; index<=endingrow&&count<totalelements;index++){
                ans.push_back(matrix[index][endingcol]);
                count++;
            }

            //ending row print karo
            for(int index = endingcol-1;index>=startingcol&&count<totalelements ; index--){
                ans.push_back(matrix[endingrow][index]);
                count++;
            }
            //starting row print karo
            for(int index = endingrow-1 ; index>startingrow&&count<totalelements;index--){
                ans.push_back(matrix[index][startingcol]);
                count++;
            }
            startingrow++;
            endingcol--;
            endingrow--;
            startingcol++;

        }
        return ans;
    }
};