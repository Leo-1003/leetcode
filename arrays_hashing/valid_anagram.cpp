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

// 解法2: Hash map (NeetCodeの解説を見て解きなおした)
// 時間 O(n) / 空間 O(1)
// 最後にまとめてcountSとcountTを比較する

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        unordered_map<char, int> countS;
        unordered_map<char, int> countT;
        for(int i=0; i<s.size(); i++) {
            countS[s[i]]++;
            countT[t[i]]++;
        }
        return countS==countT;
    }
};
