class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map<int,int>mp;

        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }

        for(int i=0;i<m;i++){
            int a = operations[i][0];
            int b = operations[i][1];

            int idx = mp[a];
            nums[idx] = b;
            mp[b] = idx;
            mp.erase(a);
        }
        return nums;
    }
};