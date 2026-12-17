class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        // Step 1: Build the difference array
        vector<int> diff(n, 0);

        for (int i = 1; i < n; i++) {
            diff[i] = nums[i] - nums[i - 1];
        }

        // Step 2: Build prefix and suffix arrays
        vector<int> prefix(n, 2);
        vector<int> suffix(n, 2);

        prefix[0] = 1;
        suffix[n - 1] = 1;

        // Longest arithmetic subarray ending at index i
        for (int i = 2; i < n; i++) {
            if (diff[i] == diff[i - 1]) {
                prefix[i] = prefix[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at index i
        for (int i = n - 3; i >= 0; i--) {
            if (diff[i + 1] == diff[i + 2]) {
                suffix[i] = suffix[i + 1] + 1;
            }
        }

        int res = 3;

        // Step 3: Try replacing every index
        for (int i = 0; i < n; i++) {

            // Case 1: Replace current element and extend left
            if (i > 0) {
                res = max(res, prefix[i - 1] + 1);
            }

            // Case 2: Replace current element and extend right
            if (i + 1 < n) {
                res = max(res, suffix[i + 1] + 1);
            }

            // Consider existing arithmetic subarrays without replacement
            res = max(res, max(prefix[i], suffix[i]));

            // Case 3: Replace current element and connect both sides
            if (i > 0 && i + 1 < n) {

                int gap = nums[i + 1] - nums[i - 1];

                // The difference between neighbors must be even
                if (gap % 2 == 0) {
                    int difference = gap / 2;

                    // Initially:
                    // nums[i-1], replacement, nums[i+1]
                    int current_length = 3;

                    // Can we extend the left arithmetic sequence?
                    if (i > 1 && diff[i - 1] == difference) {
                        current_length += prefix[i - 1] - 1;
                    }

                    // Can we extend the right arithmetic sequence?
                    if (i + 2 < n && diff[i + 2] == difference) {
                        current_length += suffix[i + 1] - 1;
                    }

                    res = max(res, current_length);
                }
            }
        }

        return res;
    }
};