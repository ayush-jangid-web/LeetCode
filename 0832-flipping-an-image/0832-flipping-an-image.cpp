class Solution {
    vector<int> solve(vector<int>& nums){
        int k = nums.size();

        int i = 0;
        int j = k-1;

        while(i < j){
            swap(nums[i],nums[j]);
            i++;
            j--;
        }

        for(int p=0;p<k;p++){
            if(nums[p] == 0){
                nums[p] = 1;
            }
            else{
                nums[p] = 0;
            }
        }
        return nums;
    }
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        int m = image.size();
        for(int i=0;i<m;i++){
            solve(image[i]);
        }
        return image;
    }
};