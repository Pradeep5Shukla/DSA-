class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int n = nums.size();
        int maxsum =0;
        int sum =nums[0];
        for(int i =1;i<n;i++){
            if(nums[i]<nums[i-1]) sum =0;
            sum+=nums[i];
            maxsum = max(maxsum,sum);
        }
        return maxsum;
    }
};