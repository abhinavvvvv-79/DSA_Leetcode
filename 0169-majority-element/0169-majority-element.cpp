class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int freq = 0 , element = 0 ;
        for(int i = 0 ; i<nums.size();i++){
            if(freq==0){
                element = nums[i];

            }
            if(element == nums[i]){
                freq++;
            }
            else{
                freq--;
            }

        }
        return element;
    }
};