class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        double ans;
        int i = 0, j = 0, k;
        int m = nums1.size(), n = nums2.size();
        int mid = (m + n) / 2;

        if (m == 0 && n == 0)
            return 0;

        if (m == 0)
            if (n % 2 != 0)
                return nums2[n / 2];
            else
                return (nums2[n / 2 - 1] + (double)nums2[n / 2]) / 2;

        if (n == 0)
            if (m % 2 != 0)
                return nums1[m / 2];
            else
                return (nums1[m / 2 - 1] + (double)nums1[m / 2]) / 2;

        while (i < m && j < n && i + j < mid)
            if (nums1[i] < nums2[j]) {
                k = 0;
                i++;
            } else {
                k = 1;
                j++;
            }

        while (i < m && i + j < mid) {
            k = 0;
            i++;
        }

        while (j < n && i + j < mid) {
            k = 1;
            j++;
        }

        if ((m + n) % 2 != 0)
            if (i == m)
                ans = nums2[j++];
            else if (j == n)
                ans = nums1[i++];
            else if (nums1[i] < nums2[j])
                ans = nums1[i++];
            else
                ans = nums2[j++];
        else {
            if (k == 0)
                ans = nums1[i - 1];
            else
                ans = nums2[j - 1];
            if (i == m)
                ans += nums2[j];
            else if (j == n)
                ans += nums1[i];
            else if (nums1[i] < nums2[j])
                ans += nums1[i];
            else
                ans += nums2[j];
            ans /= 2;
        }

        return ans;
    }
};