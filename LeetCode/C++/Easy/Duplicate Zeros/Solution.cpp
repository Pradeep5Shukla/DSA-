class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size();
        vector<int> temp;
        for (int i = 0; i < n && temp.size() < n; i++) {
            temp.push_back(arr[i]);
            if (arr[i] == 0)
                temp.push_back(0);
        }
        temp.resize(n);
        arr = temp;
    }
};