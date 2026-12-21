// Trapping Rain Water

// 解法1: 層ごとの全探索 (自力で解いた)
// 時間 O(n*H) / 空間 O(1) (Hは最大の高さ)
// 解き方: 高さhを1から増やしながら各層の水のマス数を数える
class Solution {
public:
    int trap(vector<int>& height) {
        int maxHeight=0;
        for(int h : height) {
            if(h>maxHeight) maxHeight=h;
        }
        int area=0;
        for(int h=1; h<=maxHeight; h++) {
            int l=0, r=height.size()-1;
            while(height[l]<h) l++;
            while(height[r]<h) r--;
            if(l==r) break;
            int temp=r-l;
            while(l<r) {
                if(height[r]>=h) temp--;
                r--;
            }
            area+=temp;
        }
        return area;
    }
};
