class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int best = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < n - 2; ++i) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int low = nums[i] + nums[i + 1] + nums[i + 2];
            int high = nums[i] + nums[n - 2] + nums[n - 1];

            if (low >= target)
                return abs(low - target) < abs(best - target)
                    ? low : best;

            if (high <= target) {
                if (abs(high - target) < abs(best - target))
                    best = high;
                continue;
            }

            int left = i + 1, right = n - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                if (sum == target)
                    return target;

                if (abs(sum - target) < abs(best - target))
                    best = sum;

                if (sum < target)
                    ++left;
                else
                    --right;
            }
        }

        return best;
    }
};