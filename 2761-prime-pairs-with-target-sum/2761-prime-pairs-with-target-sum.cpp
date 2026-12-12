class Solution {
public:
    vector<vector<int>> findPrimePairs(int n) {

        vector<int> a(n + 1, 1);
        vector<vector<int>> ans;

        a[0] = 0;
        a[1] = 0;

        for(int i = 2; i * i <= n; i++) {
            if(a[i] == 1) {
                for(int j = i * i; j <= n; j = j + i) {
                    a[j] = 0;
                }
            }
        }

        for(int i = 2; i <= n / 2; i++) {

            int j = n - i;

            if(a[i] == 1 && a[j] == 1) {
                ans.push_back({i, j});
            }
        }

        return ans;
    }
};