// Group Anagrams

// 解法1: sorting
// 時間 O(m*nlogn) / 空間 O(m*n)
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> arr;
        for(int i=0; i < strs.size(); i++) {
            string temp = strs[i];
            sort(temp.begin(), temp.end());
            arr[temp].push_back(strs[i]);
        }
        for(auto& a : arr) {
            ans.push_back(a.second);
        }
        return ans;
    }
};
