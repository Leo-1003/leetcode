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
