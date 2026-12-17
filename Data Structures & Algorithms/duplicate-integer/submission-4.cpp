class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> newSet(nums.begin(), nums.end());
        return (newSet.size() != nums.size());
    }
};