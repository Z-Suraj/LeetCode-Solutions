class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 1;
        int len = 1, modified = 1, prev = 0;

        for (int i = 1; i < n; i++) {
            int curr = 2;

            if (nums[i] >= nums[i - 1]) {
                curr = modified + 1;
            }

            if (i >= 2 && nums[i] >= nums[i - 2]) {
                curr = max(curr, prev + 2);
            }

            prev = len;

            if (nums[i] >= nums[i - 1]) {
                len++;
            } else {
                len = 1;
            }

            modified = curr;

            ans = max(ans, modified);

            // Replace the next element
            if (i + 1 < n) {
                ans = max(ans, len + 1);
            }
        }

        return ans;
    }
};