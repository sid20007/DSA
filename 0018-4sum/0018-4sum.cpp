class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        vector<vector<int>> result;

        for (int i = 0; i < n - 3; ++i) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            if (1LL * nums[i] + nums[i+1] + nums[i+2] + nums[i+3] > target)
                break;

            if (1LL * nums[i] + nums[n-1] + nums[n-2] + nums[n-3] < target)
                continue;

            for (int j = i + 1; j < n - 2; ++j) {
                if (j > i + 1 && nums[j] == nums[j - 1])
                    continue;

                long long pairSum = 1LL * nums[i] + nums[j];

                if (pairSum + nums[j+1] + nums[j+2] > target)
                    break;

                if (pairSum + nums[n-1] + nums[n-2] < target)
                    continue;

                int left = j + 1, right = n - 1;

                while (left < right) {
                    long long sum = pairSum + nums[left] + nums[right];

                    if (sum < target) {
                        ++left;
                    } else if (sum > target) {
                        --right;
                    } else {
                        result.push_back({
                            nums[i], nums[j], nums[left], nums[right]
                        });

                        int a = nums[left], b = nums[right];

                        while (left < right && nums[left] == a)
                            ++left;

                        while (left < right && nums[right] == b)
                            --right;
                    }
                }
            }
        }

        return result;
    }
};
