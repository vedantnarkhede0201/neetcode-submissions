class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> s;

        for (int i = 0; i < nums.size(); i++) {

            auto result = s.insert(nums[i]);

            if (result.second == false) {
                return true;
            }
        }

        return false;
    }
    
};