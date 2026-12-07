//Valid Anagram

// 解法1: ソート(最初に書いた)
// 時間 O(nlogn) / 空間 O(1)

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        for(int i=0; i < s.size(); i++) {
            if(s[i]!=t[i]) return false;
        }
        return true;
    }
};
