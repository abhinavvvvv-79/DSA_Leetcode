class Solution {
public:
//check karo ki valid character hai ya nh
   bool validch(char ch){
    if (((ch>='A' && ch<='Z')||(ch>='a'&&ch<='z')||(ch>='0' &&ch<='9'))){
        return 1;
    }
    return 0;
   }
//lower case karne ka function
    char tolowercase(char ch){
        if(ch >='A' && ch<='Z'){
            ch = ch - 'A' +'a';
        }
        return ch;
    }


    bool isPalindrome(string s) {
        /*pahle valid charcter check karo , agar valid hai toh temp mein dal do
        then palindrome check karo har character ko lower karke */
        int i = 0;
        string temp = "";

        //valid string bana lo
        while(i<s.length()){
            if(validch(s[i])){
                temp.push_back(s[i]);
            }
            i++;

        }

        //lower case mein karke check karo

        int k = 0 , l = temp.length()-1;
        while(k<l){
            if(tolowercase(temp[k++]) != tolowercase(temp[l--])){
                return false;
            }

        }
        return true;
        

    }
};