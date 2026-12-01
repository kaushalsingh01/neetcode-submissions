class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> countHash;

        for (int num : nums) {
            countHash[num]++;

            if (countHash[num] > 1) {
                return true;
            }
        }

        return false;
    }
};