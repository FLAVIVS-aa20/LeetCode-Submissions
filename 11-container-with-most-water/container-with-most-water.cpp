class Solution {
public:
    int maxArea(vector<int>& height) {
        
      int a_Max = 0;
      int area = 0;
      int left = 0; int right = height.size() - 1; 
      
      while(left < right){
        
        
          area = min(height[left], height[right]) * (right - left);
          a_Max = max(a_Max, area);
        
          if(height[right] > height[left]) left++;
          else right--;
        
        
      }
      return a_Max;
        
    }
};