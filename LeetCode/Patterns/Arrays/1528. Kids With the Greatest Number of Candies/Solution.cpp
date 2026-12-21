class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& arr, int extraCandies) {
        int n = arr.size();
        vector<bool> v;
        for(int i=0;i<n;i++){
            int sum = arr[i]+extraCandies;
            arr[i]=sum;
            // int big=0;
            int mx=INT_MIN;
            for(int i =0;i<n;i++){
                
                mx= max(mx,arr[i]);
            }
            if(sum==mx) v.push_back(true);
            else v.push_back(false);
            arr[i]-=extraCandies;
        }
        return v;
    }
};