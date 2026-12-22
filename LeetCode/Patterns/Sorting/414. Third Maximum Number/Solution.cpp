class Solution {
public:
    int thirdMax(vector<int>& arr) {
        int n =arr.size();
        int fmx = INT_MIN;
        for(int i =0;i<n;i++){
            fmx=max(arr[i],fmx);
        }
         int smx = INT_MIN;
        for(int i =0;i<n;i++){
            if(arr[i]!=fmx){
                smx=max(arr[i],smx);
            }
        }
         int tmx = INT_MIN;
         bool found = false;
        for(int i =0;i<n;i++){
            if(arr[i]!=fmx && arr[i]!=smx){
                 tmx=max(arr[i],tmx);
                 found = true;
            }
        }
        if(!found) return fmx;
        return tmx;
    }
};