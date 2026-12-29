class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = static_cast<int>(lights.size());
        vector<int> diff(n, 0);

        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l] += 1;
                if (r + 1 < n) {
                    diff[r + 1] -= 1;
                }
            }
        }

        long long cov = 0;
        int dark_run = 0;
        int ans = 0;

        for (int d : diff) {
            cov += d;
            if (cov == 0) {
                ++dark_run;
            } else {
                ans += (dark_run + 2) / 3;
                dark_run = 0;
            }
        }

        ans += (dark_run + 2) / 3;
        return ans;
    }
};