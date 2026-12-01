class Solution {
public:
    int largestInteger(int num) {

        vector<int> a, b, c;

        int x = num;

        while(x > 0) {
            int d = x % 10;
            c.push_back(d);

            if(d % 2 == 0) {
                a.push_back(d);
            }
            else {
                b.push_back(d);
            }

            x = x / 10;
        }

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        int i = a.size() - 1;
        int j = b.size() - 1;

        int ans = 0;

        for(int k = c.size() - 1; k >= 0; k--) {

            if(c[k] % 2 == 0) {
                ans = ans * 10 + a[i];
                i--;
            }
            else {
                ans = ans * 10 + b[j];
                j--;
            }
        }

        return ans;
    }
};