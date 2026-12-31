class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int prefixproduct = 1;
        int suffixproduct = 1;

        vector<int> answer(n,1);

        //prefix
        for(int i = 1 ; i<n ; i++){
            
            prefixproduct = prefixproduct*nums[i-1];
            answer[i] = prefixproduct;


        }

        //suffix
        for(int i = n-2 ; i>=0 ; i--){
            suffixproduct = suffixproduct * nums[i+1];
            answer[i] = answer[i]*suffixproduct;
        }
        
        return answer;
    }
    
};