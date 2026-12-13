// Group Anagrams

// 解法1: sorting (自力で解いた)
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

// 解法2: Hash Table (自力で解いた)
// 時間 O(m*n) / 空間 O(m*n)
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> arr;
        for(int i=0; i<strs.size(); i++) {
            string key;
            string s = strs[i];
            vector<int> count(26,0);
            for(int j=0; j<s.size(); j++) {
                count[s[j]-'a']++;
            }
            for(int x : count) {
                key += to_string(x) + "#";
            }
            arr[key].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto& a : arr) {
            ans.push_back(a.second);
        }
        return ans;
    }
};
