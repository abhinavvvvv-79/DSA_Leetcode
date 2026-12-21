class Solution {
public:

    //"a","b","b","b","b","b","b","b","b","b","b","b","b"
    //i=0
    int compress(vector<char>& chars) {
        int i = 0;
        int ansindex = 0;
        while(i<chars.size()){
            int j = i+1;
            //jab tak equal hai tab tak add karte raho
            while(j<chars.size() && chars[i]==chars[j]){
                j++;
            }

            //j loop se bahar tabhi aayega jab
            //new chadacter
            //size se bahar ho
            int count = j-i;
            //purana character store karo
            chars[ansindex++] = chars[i];
            if(count>1){
                string ans = to_string(count);
                for(char k:ans){
                    chars[ansindex++] = k;
                }
                
            }
            i=j;
            
        }
        return ansindex;
    }
};