class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long>pre;
        vector<long long>suf;
        long long total = 0;

        for(int i=0;i<n;i++){
            total += nums[i];
        }

        long long sum = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
            long long a = sum/(i+1);
            long long b = 0;
            if(i != n-1){
                b = abs(total - sum)/(n-1-i);
            }

            pre.push_back(a);
            suf.push_back(b);
        }

        int ans = 0;
        long long mini = LLONG_MAX;
        for(int i=0;i<n;i++){
            long long a = pre[i];
            long long b = suf[i];
            long long c = abs(pre[i] - suf[i]);
            if(c < mini){
                mini = c;
                ans = i;
            }
        }
        return ans;
    }
};