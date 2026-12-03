class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        unordered_map<int,int>mp;

        int n = nums.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(i == j){
                    continue;
                }

                int a = nums[i];
                int b = nums[j];
                int prod = a*b;
                mp[prod]++;
            }
        }
        int ans = 0;
        for(auto &it:mp){
            if(it.second > 1){
                int k = it.second;
                ans += k * (k-1) * 4; // k(k-1)/2 [chosing pairs] * (2*2)[interchange inner pair values] *2[interchanging pair positions];
            }
        }
        return ans;
    }
};
