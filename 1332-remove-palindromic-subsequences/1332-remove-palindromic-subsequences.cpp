class Solution {
public:
    int removePalindromeSub(string s) {
        int n = s.length();
        bool ispalindrome = true;
        int i = 0;
        int j = n-1;
        while(i < j){
            if(s[i] != s[j]){
                ispalindrome = false;
            }
            i++;
            j--;
        }
        if(ispalindrome){
            return 1;
        }else{
            return 2;
        }
    }
};