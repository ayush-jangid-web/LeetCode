class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        int n = s.length();
        int m = target.length();

        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;

        for(int i=0;i<n;i++){
            mp1[s[i]]++;
        }
        for(int i=0;i<m;i++){
            mp2[target[i]]++;
        }
        
        int cnt = INT_MAX;
        
        for(int i=0;i<m;i++){
            char ch = target[i];
            cnt = min(cnt, (mp1[ch]/mp2[ch]));
        }
        return cnt;
    }
};