// Contains Duplicate
// メモ：

// 解法1: 総当たり(最初に書いた)
// 時間 O(n^2) / 空間 O(1)
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        for(auto i = nums.begin(); i != nums.end(); ++i) {
            for(auto j = i+1; j != nums.end(); ++j) {
                if(*i == *j) return true;
            }
        }
        return false;
    }
};
