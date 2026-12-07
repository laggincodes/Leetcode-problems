class Solution {
public:
    vector<int> powerfulIntegers(int x, int y, int bound) {

        vector<int> a;

        for(int i = 1; i <= bound; i = i * x) {

            for(int j = 1; j <= bound; j = j * y) {
                int sum = i + j;
                if(sum <= bound) {
                    a.push_back(sum);
                }
                if(y == 1) break;
            }
            if(x == 1) break;
        }
        sort(a.begin(), a.end());
        a.erase(unique(a.begin(), a.end()), a.end());

        return a;
    }
};