class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        int ans = 0;

        unordered_map<int,int>mp;

        for(int i=0;i<banned.size();i++){
            mp[banned[i]] ++;
        }

        int sum = 0;
        for(int i=1;i<=n;i++){
            if(mp[i] == 0){
                if(sum + i <= maxSum){
                    sum+=i;
                    ans++;
                }
            }
        }
        return ans;
    }
};