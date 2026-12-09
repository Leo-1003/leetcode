//Two Sum

// 解法1: 全探索(最初に書いた)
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

// 解法3: ハッシュマップを使った二重パス (Two-pass Hash Table) (自力で解いた)
// 時間 O(n) / 空間 O(n)
// 存在確認を速くするためにハッシュマップを使った
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> arr;
        for(int i=0; i<nums.size(); i++) arr.insert({nums[i], i});
        for(int i=0; i<nums.size(); i++) {
            auto it = arr.find(target-nums[i]);
            if(it!=arr.end() && i!=it->second) {
                vector<int> ans = {i, it->second};
                sort(ans.begin(), ans.end());
                return ans;
            }
        }
    }
};

// 解法4: ハッシュマップ (One-pass Hash Table) (自力で解いた)
// 時間 O(n) / 空間 O(n)
// 解法3を改善した (最初のループとi!=it->secondを削除)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> arr;
        for(int i=0; i<nums.size(); i++) {
            auto it = arr.find(target-nums[i]);
            if(it!=arr.end()) {
                return {it->second, i};
            }
            arr.insert({nums[i], i});
        }
    }
};

// 解法5: sort (NeetCodeの解説を見て解きなおした)
// 時間 O(nlogn) / 空間 O(n)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> arr;
        for(int i=0; i<nums.size(); i++) {
            arr.push_back({nums[i], i});
        }
        sort(arr.begin(), arr.end());

        int i=0, j=nums.size()-1;
        while(i<j) {
            int num = arr[i].first + arr[j].first;
            if(num==target) {
                return {min(arr[i].second, arr[j].second), max(arr[i].second, arr[j].second)};
            }
            else if(num<target) {
                i++;
            }
            else {
                j--;
            }
        }
        return {};
    }
};
