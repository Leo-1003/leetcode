// Container With Most Water

// 解法1: Brute Force with Pruning (自力で解いた)
// 時間 O(n^2) / 空間 O(1)
// 気づき: 枝刈りすることで普通の全探索より速くなる
// しかし、最悪の計算量は変わらない
class Solution {
public:
    int maxArea(vector<int>& heights) {
        int area=0, max=0;
        int l=0;
        while(l<heights.size()-1) {
            int tem_l=heights[l];
            int r=heights.size()-1;
            while(l<r) {
                int tem_r=heights[r];
                area=min(heights[l], heights[r])*(r-l);
                if(area>max) max=area;
                while(heights[r]<=tem_r && l<r) r--;
            }
            while(heights[l]<=tem_l && l<heights.size()-1) l++;
        }
        return max;
    }
};

// 解法2: Two Pointers (自力で解いた)
// 時間 O(n) / 空間 O(1)
class Solution {
public:
    int maxArea(vector<int>& heights) {
        int area=0, max=0;
        int l=0, r=heights.size()-1;
        while(l<r) {
            int temp=min(heights[l], heights[r]);
            area=temp*(r-l);
            if(area>max) max=area;
            if(heights[l]<heights[r]) {
                while(heights[l]<=temp && l<r) l++;
            }
            else {
                while(heights[r]<=temp && l<r) r--;
            }
        }
        return max;
    }
};
