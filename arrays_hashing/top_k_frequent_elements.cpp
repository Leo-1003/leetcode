// 解法1: Hash Map + 選択ソート (自分で書いた)
// 時間 O(n+k*m) / 空間 O(m)
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> arr;
        for(int n : nums) arr[n]++;
        vector<int> ans;
        for(int i=0; i<k; i++) {
            int temp;
            int count=0;
            for(const auto& n : arr) {
                if(n.second > count) {
                    temp=n.first;
                    count=n.second;
                }
            }
            ans.push_back(temp);
            arr.erase(temp);
        }
        return ans;
    }
};

// 解法2: ソート (AIにヒント貰って解いた)
// 時間 O(nlogn) / 空間 O(n)
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> temp;
        for(int n : nums) temp[n]++;
        vector<pair<int, int>> arr(temp.begin(), temp.end());
        sort(arr.begin(), arr.end(), [](const auto& a, const auto& b){
            return a.second > b.second;
        });
        vector<int> ans;
        for(int i=0; i<k; i++) ans.push_back(arr[i].first);
        return ans;
    }
};

// 解法3: Bucket Sort (AIにヒント貰って解いた)
// 時間 O(n) / 空間 O(n)
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> arr;
        for(int n : nums) arr[n]++;
        vector<vector<int>> temp(nums.size()+1);
        for(const auto& a : arr) temp[a.second].push_back(a.first);
        vector<int> ans;
        for (int i = temp.size() - 1; i >= 0 && ans.size() < k; i--) {
            for (int x : temp[i]) {
                ans.push_back(x);
                if (ans.size() == k) break;
            }
        }
        return ans;
    }
};
