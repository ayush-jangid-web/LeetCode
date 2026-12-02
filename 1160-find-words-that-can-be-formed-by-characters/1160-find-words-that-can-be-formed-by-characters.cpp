class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        unordered_map<char,int>mp;
        int n = chars.length();

        for(int i=0;i<n;i++){
            mp[chars[i]]++;
        }
        int ans = 0;
        int m = words.size();
        for(int i=0;i<m;i++){
            unordered_map<char,int>op;
            op = mp;
            string a = words[i];
            bool solve = true;
            for(int j=0;j<a.length();j++){
                if(op[a[j]] > 0){
                    op[a[j]]--;
                }
                else{
                    solve = false;
                }
            }
            if(solve == true){
                ans += a.length();
            }
        }
        return ans;
    }
};