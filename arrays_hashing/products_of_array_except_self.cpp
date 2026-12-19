// Products of Array Excepts Self

// 解法1: 全探索 (自力で解いた)
// 時間 O(n^2) / 空間 O(1)
// 気づき: 時間が長すぎるからleetcodeでは動かない(runtime error)
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(), 1);
        for(int i=0; i<nums.size(); i++) {
            for(int j=0; j<nums.size(); j++) {
                if(i!=j) ans[i]*=nums[j];
            }
        }
        return ans;
    }
};

// 解法2: 左右の累積積(Prefix & Suffix Product) (自力で解いた)
// 時間 O(n) / 空間 O(n)
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> left(nums.size());
        left[0]=1;
        for(int i=1; i<nums.size(); i++) {
            left[i]=left[i-1]*nums[i-1];
        }
        vector<int> right(nums.size());
        right[nums.size()-1]=1;
        for(int i=nums.size()-2; i>=0; i--) {
            right[i]=right[i+1]*nums[i+1];
        }
        vector<int> ans(nums.size());
        for(int i=0; i<nums.size(); i++) ans[i]=left[i]*right[i];
        return ans;
    }
};

// 解法3: Prefix & Suffix Product(Optimal) (ヒントを貰って上記を改良した)
// 時間 O(n) / 空間 O(1)
// 説明: 最初からnasにleft,rightをtempに保持することで空間を最適化した
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(), 1);
        for(int i=1; i<nums.size(); i++) {
            ans[i]=ans[i-1]*nums[i-1];
        }
        int temp=1;
        for(int i=nums.size()-2; i>=0; i--) {
            temp*=nums[i+1];
            ans[i]*=temp;
        }
        return ans;
    }
};
