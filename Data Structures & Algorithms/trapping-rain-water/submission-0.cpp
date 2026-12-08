class Solution {
public:
    int trap(vector<int>& height) {
        int left = 0, right = size(height) - 1;
        int maxLeft = height[left], maxRight = height[right];
        int sum = 0;
        while (left < right){
            if (maxLeft < maxRight) {
                left++;
                maxLeft = max(maxLeft, height[left]);
                sum += maxLeft - height[left];
            }
            else {
                right--;
                maxRight = max(maxRight, height[right]);
                sum += maxRight - height[right];
            }
        }
        return sum;
    }
};
