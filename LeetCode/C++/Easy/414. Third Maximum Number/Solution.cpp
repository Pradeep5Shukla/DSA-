class Solution {
public:
    int thirdMax(vector<int>& arr) {
        int n =arr.size();
        // int fmx = INT_MIN;
        // for(int i =0;i<n;i++){
        //     fmx=max(arr[i],fmx);
        // }
        //  int smx = INT_MIN;
        // for(int i =0;i<n;i++){
        //     if(arr[i]!=fmx){
        //         smx=max(arr[i],smx);
        //     }
        // }
        //  int tmx = INT_MIN;
        //  bool found = false;
        // for(int i =0;i<n;i++){
        //     if(arr[i]!=fmx && arr[i]!=smx){
        //          tmx=max(arr[i],tmx);
        //          found = true;
        //     }
        // }
        // if(!found) return fmx;
        // return tmx;

        long long fmx=LLONG_MIN,smx=LLONG_MIN,tmx=LLONG_MIN;
        // bool found = false;
        for(int i =0;i<n;i++){
            if(arr[i]==fmx||arr[i]==smx||arr[i]==tmx) continue;
            if(arr[i]>fmx){
                tmx=smx;
                smx=fmx;
                fmx=arr[i];
            }
            else if(arr[i]>smx){
                tmx=smx;
                smx=arr[i];
            }
            else if(arr[i]>tmx){
                tmx=arr[i];
                // found = true;
            }
        }
        if(tmx==LLONG_MIN) return fmx;
        return tmx;

    }
};