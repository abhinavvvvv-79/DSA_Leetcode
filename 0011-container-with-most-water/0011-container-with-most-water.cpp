class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size()-1;
        int maxarea = 0;
        while(left<right){
            int maxheight = min(height[left] , height[right]);
            maxarea = max(maxarea , (right-left)*maxheight);
            if(height[left]==maxheight){
                left++;
            }
            else{
                right--;
            }
            
        }

        return maxarea;
    }
};