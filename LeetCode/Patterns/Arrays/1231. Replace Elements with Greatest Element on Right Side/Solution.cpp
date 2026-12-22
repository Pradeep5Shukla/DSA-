class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();
        int mx = INT_MIN;
        vector<int> ans;
        for(int i=n-1;i>=0;i--){
            if(i==n-1) {
                ans.push_back(-1);
                mx=arr[i];
            }
            else{
                ans.push_back(mx);
                mx=max(arr[i],mx);
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};