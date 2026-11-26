class Solution {
public:
    bool isAlphanum(char c){
        return ((c >= 'a') && (c <= 'z')) || ((c >= '0') && (c <= '9')) ;
    }
    bool isPalindrome(string s) {
        string final;
        for(int i = 0; i < s.size(); i++){
            s[i] = tolower(s[i]);
            if(isAlphanum(s[i])){
                final += s[i];
            }
        }
        for(int i = 0; i < final.size()/2; i++){
            if(final[i] != final[final.size() - i - 1]) return false;
        }
        return true;
    }
};