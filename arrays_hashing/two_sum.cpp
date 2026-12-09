//Two Sum

// 解法1: 総当たり(最初に書いた)
// 時間 O(n^2) / 空間 O(1)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0; i<nums.size(); i++) {
            for(int j=i; j<nums.size(); j++) {
                if(i!=j && nums[i]+nums[j]==target) {
                    vector<int> ans = {i, j};
                    return ans;
                }
            }
        }
    }
};

// 解法2: 全探索_find(自力で書いた)
// 時間 O(n^2) / 空間 O(n)
// findを使うことで解法1より少し速くなった
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0; i<nums.size(); i++) {
            if(find(nums.begin()+i+1, nums.end(), target-nums[i]) != nums.end()) {
                int j = find(nums.begin()+i+1, nums.end(), target-nums[i]) - nums.begin();
                vector<int> ans = {i, j};
                return ans;
            }
        }
    }
};
