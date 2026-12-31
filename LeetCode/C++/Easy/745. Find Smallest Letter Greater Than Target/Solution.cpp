class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int low = 0, high = letters.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (letters[mid] == target) {
                while (mid < letters.size() - 1 && letters[mid + 1] == target)
                    mid++;
                if (mid + 1 < letters.size())
                    return letters[mid + 1];
                return letters[0];
            } else if (letters[mid] < target)
                low = mid + 1;
            else
                high = mid - 1;
        }

        return letters[low % letters.size()];
    }
};