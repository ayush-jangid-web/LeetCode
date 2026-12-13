class Solution {
    char shift(char c, int x){
        return c + x;
    }
public:
    string replaceDigits(string s) {
        int n = s.length();
        
        for(int i=0;i<n;i++){
            if(i%2!=0){
                s[i] = shift(s[i-1],s[i]-'0');
            }
        }
        return s;
    }
};