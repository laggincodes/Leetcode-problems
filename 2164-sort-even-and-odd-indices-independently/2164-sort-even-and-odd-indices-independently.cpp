class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int> a, b;

        for(int i = 0; i < nums.size(); i++) {
            if(i % 2 == 0) {
                a.push_back(nums[i]);
            }
            else {
                b.push_back(nums[i]);
            }
        }

        sort(a.begin(), a.end());
        sort(b.begin(), b.end(), greater<int>());

        int x = 0, y = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(i % 2 == 0) {
                nums[i] = a[x];
                x++;
            }
            else {
                nums[i] = b[y];
                y++;
            }
        }

        return nums;
    }
};