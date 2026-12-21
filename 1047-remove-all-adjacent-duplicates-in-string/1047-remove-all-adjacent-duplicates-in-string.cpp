class Solution {
public:
    string removeDuplicates(string s) {
        int i = 0;
        string ans = "";
        while(i<s.length()){
            char ch = s[i];
            if(ans.length()>0 && ans.back()==ch){
                ans.pop_back();
            }    
            else{
                ans.push_back(ch);
            }
            i++;
    
        }
        return ans;
    }
};