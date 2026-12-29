class Solution {
public:
    int flipLights(int n, int presses) {

        vector<string> a;

        for(int i = 0; i < 16; i++) {

            int count = 0;

            for(int j = 0; j < 4; j++) {
                if(i & (1 << j)) {
                    count++;
                }
            }

            if(count > presses) continue;

            if((presses - count) % 2 != 0) continue;

            string s = "";

            for(int j = 1; j <= n; j++) {

                int x = 1;

                if(i & 1) x = 1 - x;

                if((i & 2) && j % 2 == 0) x = 1 - x;

                if((i & 4) && j % 2 == 1) x = 1 - x;

                if((i & 8) && j % 3 == 1) x = 1 - x;

                s = s + to_string(x);
            }

            int flag = 0;

            for(int j = 0; j < a.size(); j++) {
                if(a[j] == s) {
                    flag = 1;
                    break;
                }
            }

            if(flag == 0) {
                a.push_back(s);
            }
        }

        return a.size();
    }
};