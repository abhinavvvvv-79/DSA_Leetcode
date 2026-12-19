#include <iostream>
using namespace std;

char maxocu(string s){ //let s = "test"

    /*pahle har character ki count store kar lo then uska max print kar do*/

    //pahle store karwa rhe
    int arr[26] = {0};
    for(int i = 0 ; i<s.length() ; i++){
        int index =  s[i] -'a';
        arr[index]++;
    } 
    

    //ab maximum dekh rhe konsa hai

    int maxi = 0;
    char maxich;
    for(int i = 0 ; i<26 ; i++){
        if (arr[i]>maxi){
            maxi = arr[i];
            maxich = 'a'+i;

        }

    } 
    return maxich;
}


int main() {
    string s;
    cin>>s;
    cout<<maxocu(s);
    return 0;
}