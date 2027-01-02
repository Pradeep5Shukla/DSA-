class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int d = s[i] - '0';

                // if (d > first) {
                //     second = first;
                //     first = d;
                // }
                // else if (d > second && d != first) {
                //     second = d;
                // }
                first = max(first,d);
            }
        }
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int d = s[i] - '0';
                if( d!=first){
                    second = max(d,second);
                }
            }
        }
        return second;
    }
};