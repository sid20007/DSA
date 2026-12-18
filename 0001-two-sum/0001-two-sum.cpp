class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        constexpr unsigned SIZE = 32768;
        int table[SIZE] = {};

        for (int i = 0; i < nums.size(); ++i) {
            int need = target - nums[i];
            unsigned h = (unsigned(need) * 2654435761u) >> 17;

            while (table[h]) {
                int j = table[h] - 1;

                if (nums[j] == need)
                    return {j, i};

                h = (h + 1) & (SIZE - 1);
            }

            h = (unsigned(nums[i]) * 2654435761u) >> 17;

            while (table[h])
                h = (h + 1) & (SIZE - 1);

            table[h] = i + 1;
        }

        return {};
    }
};