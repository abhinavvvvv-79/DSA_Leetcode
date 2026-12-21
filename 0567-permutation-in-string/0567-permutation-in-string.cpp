class Solution {
public:
    bool isequal(int freq[] , int windfreq[]){
        for(int i = 0 ; i<26 ; i++){
            if(freq[i] != windfreq[i]){
                return false;
            }
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        //store the frequency of charcters in s1
        int i = 0;
        int freq[26] = {0};
        while(i<s1.length()){
            int index = s1[i++]-'a';
            freq[index]++;
        }
        int windowsize = s1.length();
        //s2 par traverse karo
        for(int i = 0 ; i<s2.length();i++){
            //idx shows s2 ka index and windfreq mein store hogi
            int idx = i , windidx = 0;
            int windfreq[26]={0};
            while(windidx<windowsize && idx<s2.length()){
                windfreq[s2[idx]-'a']++;
                idx++;
                windidx++;
            }
            if(isequal(freq , windfreq)){
                return true;
            }
            
        }
        return false;
        
    }
};