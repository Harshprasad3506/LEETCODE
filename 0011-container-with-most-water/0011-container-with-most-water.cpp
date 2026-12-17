// class Solution {
// public:
//     int maxArea(vector<int>& height) {

//         int n = height.size();
//         int maxArea = 0;

//         for(int i = 0; i < n - 1; i++){
//             for(int j = i + 1; j < n; j++){

//                 int h = min(height[i], height[j]);
//                 int width = j - i;
//                 int area = h * width;

//                 maxArea = max(maxArea, area);
//             }
//         }
//         return maxArea;
//     }
// };



class Solution {
public:
    int maxArea(vector<int>& height) {

        int left = 0;
        int right = height.size() - 1;
        int maxArea = 0;

        while(left < right){

            int h = min(height[left], height[right]);
            int width = right - left;
            int area = h * width;

            maxArea = max(maxArea, area);

            if(height[left] < height[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return maxArea;
    }
};