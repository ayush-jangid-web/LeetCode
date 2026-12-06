class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        int n = target.size();
        unordered_map<int,int>mp;
        unordered_map<int,int>op;

        for(int i=0;i<n;i++){
            mp[target[i]]++;
            op[arr[i]]++;
        }
        return mp == op;
    }
};