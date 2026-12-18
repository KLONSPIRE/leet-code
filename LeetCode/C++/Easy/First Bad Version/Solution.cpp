// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int beg = 1;
        int end = n;
        int mid = beg + (end - beg)/2;
        int ans = 0;
        while(ans != mid){
            if(isBadVersion(mid) == false)
                beg = mid + 1;
            else{
                ans = mid;
                end = mid - 1;
            }

            mid = beg + (end - beg)/2;
        }

        return ans;

    }
};