class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int low = 0, high = letters.size() - 1;

        while(low <= high){
            int mid = low + (high - low)/2;
            if(letters[mid] == target){
                while(mid < letters.size())
                    if(letters[++mid] != target)
                        return letters[mid];
                break;
            }
            else if(letters[mid] < target)
                low = mid + 1;
            else
                high = mid - 1;
            cout << low << " " << mid << " " << high << endl;
        }

        return letters[0];
    }
};