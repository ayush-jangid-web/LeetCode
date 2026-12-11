class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        int ans = 0;
        set<int>st;

        for(int i=0;i<banned.size();i++){
            st.insert(banned[i]);
        }

        int sum = 0;
        for(int i = 1;i<=n;i++){
            if(! (st.find(i) != st.end())){
                if(sum + i <= maxSum){
                    sum+=i;
                    ans++;
                }
                else{
                    break;
                }
            }
        }
        return ans;
    }
};