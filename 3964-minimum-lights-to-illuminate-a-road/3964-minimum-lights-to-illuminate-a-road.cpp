class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        // Create difference array
        vector<int> diff(n + 1, 0);

        // Step 1: Mark coverage of existing lights
        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int radius = lights[i];

                int left = max(0, i - radius);

                int right = min(n - 1, i + radius);

                // Start coverage
                diff[left]++;

                // Stop coverage
                diff[right + 1]--;
            }
        }

        // Number of additional lights
        int ans = 0;

        // Current coverage
        int cov = 0;

        // Step 2: Find dark positions
        for (int i = 0; i < n; i++) {

            // Calculate prefix sum
            cov = cov + diff[i];

            // If current position is dark
            if (cov == 0) {

                // Install a new light
                ans++;

                // Current position is now covered
                cov++;

                // New light covers up to i + 2
                int right = min(n - 1, i + 2);

                // Stop the new light's coverage
                diff[right + 1]--;
            }
        }

        return ans;
    }
};