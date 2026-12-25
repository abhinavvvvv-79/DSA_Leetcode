class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = 1;
        //j non-zero par hold karega
        while(i<n && j<n){
            if(nums[j]==0){
                j++;
            }
            else if(nums[i]==0 && nums[j]!=0 && i<j){
                swap(nums[i++],nums[j++]);
            }
            else if(nums[i] != 0){
                i++;
            }
            else if(i>j){
                j=i+1;
            }
        }
    }
};