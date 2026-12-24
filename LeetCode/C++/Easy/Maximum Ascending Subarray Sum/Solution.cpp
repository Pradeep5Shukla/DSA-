class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int n = nums.size();
        int maxsum =nums[0];
        int sum =nums[0];
        for(int i =1;i<n;i++){
            if(nums[i]<nums[i-1]) {
                sum =nums[i];
                // continue;
            }    
            else sum+=nums[i];
            maxsum = max(maxsum,sum);
        }
        
        return maxsum;


        // int n = nums.size();
        // int maxsum =0;
        // int sum =0;
        // for(int i =0;i<n-1;i++){
        //     if(nums[i]>nums[i+1]){
        //         sum =nums[i];
        //     }
        //     sum+=nums[i];
        //     maxsum = max(maxsum,sum);
        // }
        
        // return maxsum;
    }
};