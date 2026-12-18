class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i = 0 , j=1;
        while(i<nums.size()&&j<nums.size()){
            
            if(nums[j]==0){
                j++;
            }
            else if(nums[i]==0 &&j<nums.size()&&i<j){
                swap(nums[i++],nums[j]);
            }
            else if (i<j){
                i++;
                j=i+1;
            }
            else{
                i++;
            }
        }
        
    }
};