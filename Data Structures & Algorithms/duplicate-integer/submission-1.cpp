class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int k = unordered_set<int>(nums.begin(),nums.end()).size();
        if(nums.size() > k){
            return true;
        }
        return false;
    }
};