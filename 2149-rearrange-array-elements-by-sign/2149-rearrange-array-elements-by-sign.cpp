class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {

        vector<int> a(nums.size());

        int x = 0;
        int y = 1;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] > 0) {
                a[x] = nums[i];
                x = x + 2;
            }
            else {
                a[y] = nums[i];
                y = y + 2;
            }
        }

        return a;
    }
};