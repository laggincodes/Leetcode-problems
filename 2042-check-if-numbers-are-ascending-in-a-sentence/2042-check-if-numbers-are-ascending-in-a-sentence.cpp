class Solution {
public:
    bool areNumbersAscending(string s) {
        int a = 0;
        int num = 0;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] >= '0' && s[i] <= '9') {
                num = num * 10 + (s[i] - '0');
            }
            else {
                if(num != 0) {
                    if(num <= a) {
                        return false;
                    }

                    a = num;
                    num = 0;
                }
            }
        }

        if(num != 0) {
            if(num <= a) {
                return false;
            }
        }

        return true;
    }
};