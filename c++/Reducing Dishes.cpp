class Solution {
public:
    int maxSatisfaction(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> suffix(n);
        suffix[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + nums[i];
        }
        int idx = -1;
        for (int i = 0; i < n; i++) {
            if (suffix[i] >= 0) {
                idx = i;
                break;
            }
        }
       if(idx==-1){
            return 0;
        }
        int x=1;
        int maxSum=0;
        for(int i=idx;i<n;i++){
            maxSum+=nums[i]*x;
            x++;
        }
         
        return maxSum;
    }
};
