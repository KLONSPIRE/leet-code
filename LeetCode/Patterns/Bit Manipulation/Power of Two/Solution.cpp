class Solution {
public:
    bool isPowerOfTwo(int n) {
        if (1073741824 % n == 0)
            return true;
        return false;
    }
};