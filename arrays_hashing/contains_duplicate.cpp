// Contains Duplicate

// 解法1: 総当たり (最初に書いた)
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

// 解法2: ソート (NeetCodeの解説を見て解きなおした)
// 時間 O(nlogn) / 空間 O(logn) (追加の配列やsetなどのデータ構造を使わないという点ではO(1)になる)
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1]) {
                return true;
            }
        }
        return false;
    }
};

// 解法3: Hash set (NeetCodeの解説を見て解きなおした)
// 時間 O(n) / 空間 O(n)
// unordered_setの中身はハッシュテーブルで平均O(1)で調べることが可能(重複確認や存在確認に強い)
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for(int num : nums) {
            if(seen.count(num)) {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};
