// Two Integer Sum II

// 解法1: Two Pointers (自力で解いた)
// 時間 O(n) / 空間 O(1)
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0, j=numbers.size()-1;
        while(true) {
            if(numbers[i]+numbers[j]==target) return {i+1, j+1};
            else if(numbers[i]+numbers[j]<target) i++;
            else j--;
        }
    }
};
