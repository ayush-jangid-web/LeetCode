class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int>diff(n+1,0);

        // marking all the lighted positions
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int s = max(0, i - v);
                int e = min(n - 1, i + v);

                diff[s]++;
                diff[e+1]--;
            }
        }

        vector<int>mp(n,0);
        int sum = 0;
        for(int i=0;i<n;i++){
            sum += diff[i];
            mp[i] = sum;
        }

        // counting and marking all the un lighted positions
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (mp[i] == 0) {
                ans++;
                mp[i]++;
                if (i + 1 < n) {
                    mp[i + 1]++;
                }
                if (i + 2 < n) {
                    mp[i + 2]++;
                }
            }
        }
        return ans;
    }
};