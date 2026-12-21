// 3Sum

// 解法1: Two Pointers (自力で解いた)
// 時間 O(n^2) / 空間 O(1)
// 気づき: 動くがfindが重くて遅い
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for(int a=0; a<nums.size()-2; a++) {
            int i=a+1, j=nums.size()-1;
            while(i<j) {
                if (nums[a]+nums[i]+nums[j]==0) {
                    if(find(ans.begin(), ans.end(), vector<int>{nums[a], nums[i], nums[j]})==ans.end()) {
                        ans.push_back({nums[a], nums[i], nums[j]});
                    }
                    i++;
                }
                else if (nums[a]+nums[i]+nums[j]<0) i++;
                else j--;
            }
        }
        return ans;
    }
};

// 解法2: Two Pointers(Optimal)  (解説を見て解きなおした)
// 時間 O(n^2) / 空間 O(1)
// 気づき: ソート済みなら同じ値を飛ばすだけで重複した組は作られない
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) break;
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int l = i + 1, r = nums.size() - 1;
            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];
                if (sum > 0) {
                    r--;
                } else if (sum < 0) {
                    l++;
                } else {
                    ans.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while (l < r && nums[l] == nums[l - 1]) {
                        l++;
                    }
                }
            }
        }
        return ans;
    }
};
