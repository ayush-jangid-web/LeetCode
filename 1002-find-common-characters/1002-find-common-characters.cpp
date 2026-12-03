class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        int n = words.size();
        vector<string>ans;

        int m = words[0].length();
        if(n == 1){
            for(int i=0;i<m;i++){
                ans.push_back({words[0][i]});
            }
            return ans;
        }

        unordered_map<char,int>mp;
        for(int i=0;i<m;i++){
            mp[words[0][i]]++;
        }

        for(int i=1;i<n;i++){
            unordered_map<char,int>temp;
            string a = words[i];

            for(int j=0;j<a.length();j++){
                if(mp[ a[j] ] > 0){
                    mp[a[j]]--;
                    temp[a[j]]++;
                }
            }
            mp.clear();
            mp = temp;
        }

        for(auto &it:mp){
            if(it.second>0){
                int p = it.second;
                while(p!=0){
                    ans.push_back({it.first});
                    p--;
                }
            }
        }
        return ans;
    }
};