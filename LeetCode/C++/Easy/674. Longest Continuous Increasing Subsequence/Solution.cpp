class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int n = nums.size();
        int length=1;
        int maxlen=1;
        // int maxsum =nums[0];
        // int sum =nums[0];
        for(int i =1;i<n;i++){
            if(nums[i]<=nums[i-1]) {
                length=0;
            }    
            else length++;
            maxlen = max(maxlen,length);
        }
        return maxlen;
    }
};