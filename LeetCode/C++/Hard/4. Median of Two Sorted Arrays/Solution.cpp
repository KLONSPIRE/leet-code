class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        float ans;
        int i = 0, j = 0, k;
        int m = nums1.size(), n = nums2.size();
        int mid = (m + n) / 2;

        vector<int> nums;

        while(i < m && j < n && i + j < mid)
            if(nums1[i] < nums2[j]){
                k = 0;
                i++;
            }else{
                k = 1;
                j++;
            }
cout << i << " " << j << endl;
        while(i < m && i + j < mid){
            k = 0;
            i++;
        }

cout << i << " " << j << endl;
        while(j < n && i + j < mid){
            k = 1;
            j++;
        }

cout << i << " " << j << endl;
cout << k << endl;
        if((m + n) % 2 != 0)
            if(nums1[i] < nums2[j])
                ans = nums1[i++];
            else
                ans = nums2[j++];
        else{
            if(k == 0)
                ans = nums1[i-1];
            else
                ans = nums2[j-1];
            if(nums1[i] < nums2[j])
                ans += nums1[i];
            else
                ans += nums2[j];
            ans /= 2;
            }

        return ans;
    }
};