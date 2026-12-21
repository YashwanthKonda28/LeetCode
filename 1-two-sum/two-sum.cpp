#include <iostream>
#include <unordered_map>
#include <vector>
class Solution {
    unordered_map<int, int> mp;

public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int needed;
        int index = 0;
        for (auto a : nums) {
            needed = target - a;
            if (mp.find(needed) != mp.end()) {
                return {mp[needed], index};
            }
            mp[a] = index;
            index++;
        }
        return {};
    }
};