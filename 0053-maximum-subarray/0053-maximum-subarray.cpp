// class Solution {
// public:
//     int maxSubArray(vector<int>& nums) {
//         int currentSum = 0;
//         int maxSum = INT_MIN;

//         for (int i = 0; i < nums.size(); i++) {
//             currentSum += nums[i];

//             maxSum = max(maxSum, currentSum);

//             // If current sum becomes negative, start a new subarray
//             if (currentSum < 0) {
//                 currentSum = 0;
//             }
//         }

//         return maxSum;
//     }
// };

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currentSum = nums[0];
        int maxSum = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            currentSum = max(nums[i], currentSum + nums[i]);

            maxSum = max(maxSum, currentSum);
        }

        return maxSum;
    }
};



