class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;
        unordered_set<int> numSet(nums.begin(), nums.end());
        int longest = 0;
        for (int num : numSet) {
            if (numSet.find(num - 1) == numSet.end()) {
                int currentNum = num;
                int count = 1;
                while (numSet.find(currentNum + 1) != numSet.end()) {
                    currentNum += 1;
                    count += 1;
                }
                longest = max(longest, count);
            }
        }
        return longest;
    }
};