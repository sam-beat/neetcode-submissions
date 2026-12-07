class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans = INT_MIN;
        int n = height.size();
        int lMax = height[0];
        int rMax = height[n-1];

        int i = 0; int j = n - 1;

        while(i < j) {
            lMax = max(lMax, height[i]);
            rMax = max(rMax, height[j]);
             int curr = min(lMax, rMax) * (j-i);
             ans = max(ans, curr);
            if(lMax < rMax) {
                i++;
            }else j--;
        }
        return ans;
    }
};