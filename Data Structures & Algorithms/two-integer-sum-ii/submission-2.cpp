class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
      int n = size(numbers) - 1;
      int left, right;
      left = 0;
      right = n;
      while(left < right){
        if(numbers[left] + numbers[right] < target){
            left++;
        }
        else if(numbers[left] + numbers[right] > target){
            right--;
        }
        else{
            break;
        }
      }  
      return {left+1, right+1};
    }
};
