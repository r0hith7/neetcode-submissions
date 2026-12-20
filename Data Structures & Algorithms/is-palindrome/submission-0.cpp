class Solution {
public:
    bool isPalindrome(string s) {
        
        string result = "";
        for(char c : s){
            if (isalnum(c)){
                result += tolower(c);
            }
        }
        int len = result.length();
        int i = 0;
        int j = len - 1;
        while(i < j){
        
            if(result[i] == result[j]){
                i ++;
                j --;
            }
            else{
                return false;
            }
            
        }
        return true ;
    }
};
