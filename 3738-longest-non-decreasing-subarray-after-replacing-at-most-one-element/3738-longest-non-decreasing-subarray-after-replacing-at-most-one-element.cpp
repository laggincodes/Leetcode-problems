class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n = nums.size();

        vector<int> a(n, 1);
        vector<int> b(n, 1);

        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1]) {
                a[i] = a[i-1] + 1;
            }
        }

        for(int i = n-2; i >= 0; i--) {
            if(nums[i] <= nums[i+1]) {
                b[i] = b[i+1] + 1;
            }
        }

        int ans = 1;

        for(int i = 0; i < n; i++) {
            ans = max(ans, a[i]);
        }

        ans = min(n, ans + 1);

        for(int i = 1; i < n-1; i++) {

            if(nums[i-1] <= nums[i+1]) {
                ans = max(ans, a[i-1] + b[i+1] + 1);
            }
        }

        return ans;
    }
};