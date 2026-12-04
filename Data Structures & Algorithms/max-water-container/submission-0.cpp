class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans = INT_MIN;


       int i = 0; 
       int j = height.size() - 1;
       while(i < j){
        int h = min(height[i], height[j]);
        ans = max(ans, h * (j - i));
        if(height[i] < height[j]){
            i++;
        }else j--;
       }
       return ans;
    }
};