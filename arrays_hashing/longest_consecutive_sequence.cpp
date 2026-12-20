// Longest Consecutive Sequence

// 解法1: ソート + Heap (自力で解いた)
// 時間 (nlogn) / 空間 O(n)
// この問題では、時間はO(n)が期待されているので最適解ではない
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> arr;
        if(nums.size()==0) return 0;
        for(int n : nums) arr.insert(n);
        priority_queue<int> pq;
        for(const auto& p : arr) pq.push(p);
        int count=1, max_count=1;
        int temp=pq.top();
        pq.pop();
        while(!pq.empty()) {
            if(pq.top()==temp-1) {
                count++;
            }
            else{
                count=1;
            }
            if(count>max_count) max_count=count;
            temp=pq.top();
            pq.pop();
        }
        return max_count;
    }
};

// 解法2: Hash Set (自力で解いた)
// 時間 O(n) / 空間 O(n)
// 気づき: 各要素が先頭か確認することにより、各々が数えられる回数は高々1回となる
// よって、二重ループでもO(n)となる
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        unordered_set<int> arr;
        for(int n : nums) arr.insert(n);
        int count=1, max=1;
        for(int a : arr) {
            if(!arr.count(a-1)) {
                int num=a;
                while(arr.count(num+1)) {
                    count++;
                    num++;
                }
                if(count>max) max=count;
                count=1;
            }
        }
        return max;
    }
};
