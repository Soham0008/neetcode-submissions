class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        if(n == 0 || n == 1) return 0;
        int l = 0; int r = n-1;
        int ma = 0;
        while(l<r){
            int a = (r-l)*min(heights[l],heights[r]);
            ma = max(ma,a);
            if(heights[l] >= heights[r]){
                r--;
            }
            else{
                l++;
            }
        }
        return ma;
    }
};
