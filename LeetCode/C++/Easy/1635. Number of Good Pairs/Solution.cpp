class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int n = nums.size();
        // int count =0;
        // for(int i =0;i<n;i++){
        //     for(int j =i+1;j<n;j++){
        //         if(nums[i]==nums[j]) count++;
        //     }
        // }
        // return count;

        unordered_map<int,int> freq;
        int ans= 0;
        for(int i=0;i<n;i++){
            ans+=freq[nums[i]];
            freq[nums[i]]++;
        }
        return ans;
    }
};