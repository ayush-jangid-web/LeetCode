class Solution {
public:
    bool buddyStrings(string s, string goal) {
        int n = s.length();
        int m = goal.length();

        if(n < 2 || m < 2 || m != n){
            return false;
        }
        
        // s == goal
        if(s == goal){
            unordered_map<char,int>mp;
            for(int i=0;i<n;i++){
                mp[s[i]]++;
            }
            bool solve = false;
            for(auto &it:mp){
                if(it.second > 1){
                    solve = true;
                }
            }
            if(solve == true){
                return true;
            }
            else{
                return false;
            }
        } 
        unordered_map<char,int>op;
        unordered_map<char,int>tp;

        int diff = 0;
        for(int i =0;i<n;i++){
            if(s[i] != goal[i]){
                diff++;
                op[s[i]]++;
                tp[goal[i]]++;
            }
        }
        
        if(op != tp){
            return false;
        }

        if(diff > 2 || diff == 1){
            return false;
        }
        if(diff %2== 0){
            return true;
        }

        return false;
    }
};