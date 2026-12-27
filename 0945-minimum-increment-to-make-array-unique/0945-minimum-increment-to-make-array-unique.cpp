class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());

        int ans = 0;

        int prev = nums[0];
        for(int i=1;i<n;i++){
            if(prev >= nums[i]){
                ans += (prev +1 - nums[i]);
                nums[i] = prev+1;
            }
            prev = nums[i];
        }
        return ans;
    }
};