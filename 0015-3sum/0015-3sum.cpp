class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> result;
        int n = nums.size();

        for (int i = 0; i < n - 2; ++i) {
            if (nums[i] > 0) break;
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            if (nums[i] + nums[i + 1] + nums[i + 2] > 0)
                break;

            if (nums[i] + nums[n - 2] + nums[n - 1] < 0)
                continue;

            int left = i + 1, right = n - 1;
            int target = -nums[i];

            while (left < right) {
                int sum = nums[left] + nums[right];

                if (sum < target) {
                    ++left;
                } else if (sum > target) {
                    --right;
                } else {
                    result.push_back({nums[i], nums[left], nums[right]});

                    int a = nums[left], b = nums[right];

                    while (left < right && nums[left] == a)
                        ++left;

                    while (left < right && nums[right] == b)
                        --right;
                }
            }
        }

        return result;
    }
};