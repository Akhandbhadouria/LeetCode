class Solution {
public:
    int maxScore(vector<int>& cp, int k) {
        int n = cp.size();
        int sum = 0;

        for(int i = 0; i < k; i++) {
            sum += cp[i];
        }

        int ans = sum;

        for(int i = 0; i < k; i++) {
            sum -= cp[k - 1 - i];
            sum += cp[n - 1 - i];

            ans = max(ans, sum);
        }

        return ans;
    }
};