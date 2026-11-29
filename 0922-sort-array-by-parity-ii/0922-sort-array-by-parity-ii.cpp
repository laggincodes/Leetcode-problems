class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int> a;
        vector<int> b;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] % 2 == 0) {
                a.push_back(nums[i]);
            }
            else {
                b.push_back(nums[i]);
            }
        }

        int x = 0;
        int y = 0;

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