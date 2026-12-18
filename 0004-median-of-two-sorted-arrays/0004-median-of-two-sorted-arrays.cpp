class Solution {
public:
    double findMedianSortedArrays(vector<int>& a, vector<int>& b) {
        if (a.size() > b.size())
            return findMedianSortedArrays(b, a);

        int m = a.size(), n = b.size();
        int low = 0, high = m;
        int half = (m + n + 1) / 2;

        while (low <= high) {
            int i = (low + high) / 2;
            int j = half - i;

            int aLeft = i == 0 ? INT_MIN : a[i - 1];
            int aRight = i == m ? INT_MAX : a[i];

            int bLeft = j == 0 ? INT_MIN : b[j - 1];
            int bRight = j == n ? INT_MAX : b[j];

            if (aLeft > bRight) {
                high = i - 1;
            } else if (bLeft > aRight) {
                low = i + 1;
            } else {
                int leftMax = max(aLeft, bLeft);

                if ((m + n) & 1)
                    return leftMax;

                return (leftMax + min(aRight, bRight)) / 2.0;
            }
        }

        return 0.0;
    }
};