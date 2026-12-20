// Valid Palindrome

// 解法1: Rverse String (自力で解いた)
// 時間 O(n) / 空間 O(n)
class Solution {
public:
    bool isPalindrome(string s) {
        string t;
        for(char c : s) {
            if(isalnum(c)) t+=tolower(c);
        }
        for(int i=0; i<(t.size()+1)/2; i++) {
            if(t[i]!=t[t.size()-i-1]) return false;
        }
        return true;
    }
};

// 解法2: Two Pointers (自力で解いた)
// 時間 O(n) / 空間 O(1)
class Solution {
public:
    bool isPalindrome(string s) {
        int i=0, j=s.size()-1;
        while(i<=j) {
            if(!isalnum(s[i])) {
                i++;
            }
            else if(!isalnum(s[j])) {
                j--;
            }
            else {
                if(tolower(s[i])!=tolower(s[j])) return false;
                i++;
                j--;
            }
        }
        return true;
    }
};
