class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Existing bulbs ki coverage mark karo
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int coverage = 0;
        int ans = 0;

        // Step 2: Check every position
        for (int i = 0; i < n; i++) {

            coverage += diff[i];

            // Agar position already illuminated nahi hai
            if (coverage == 0) {

                ans++;

                // New bulb current position ko cover karega
                coverage++;

                // New bulb ki coverage yahan end hogi
                int right = min(n - 1, i + 2);

                diff[right + 1]--;
            }
        }

        return ans;
    }
};