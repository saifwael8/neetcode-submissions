class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> mp;
    for (int n : nums) {
        if (mp.count(n)) return true;  // seen before -> duplicate
        mp[n] = 1;
    }
    return false;
    }
};