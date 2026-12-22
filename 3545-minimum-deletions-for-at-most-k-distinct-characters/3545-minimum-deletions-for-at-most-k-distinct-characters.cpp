class Solution {
public:
    int minDeletion(string s, int k) {

        int a[26] = {0};
        int count = 0;
        int ans = 0;

        for(int i = 0; i < s.size(); i++) {
            a[s[i] - 'a']++;
        }

        vector<int> b;

        for(int i = 0; i < 26; i++) {
            if(a[i] > 0) {
                b.push_back(a[i]);
                count++;
            }
        }

        if(count <= k) return 0;

        sort(b.begin(), b.end());

        for(int i = 0; i < count - k; i++) {
            ans = ans + b[i];
        }

        return ans;
    }
};