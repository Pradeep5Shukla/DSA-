class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> freq;
        int ans= 0;
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
            // if(freq[nums[i]]==1) ans+=nums[i];
            // ans+=freq[nums[i]];
        }
        for(int i=0;i<n;i++){
            // freq[nums[i]]++;
            if(freq[nums[i]]==1) ans+=nums[i];
            // ans+=freq[nums[i]];
        }
        return ans;
    }
};