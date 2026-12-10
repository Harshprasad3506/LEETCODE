// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         int n = nums.size();
//         long long minDiff = LLONG_MAX;
//         int ans = 0;

//         for(int i = 0; i < n; i++){

//             long long leftSum = 0;
//             long long rightSum = 0;

//             // Calculate left sum
//             for(int j = 0; j <= i; j++){
//                 leftSum += nums[j];
//             }

//             // Calculate right sum
//             for(int j = i+1; j < n; j++){
//                 rightSum += nums[j];
//             }

//             long long leftAvg = leftSum / (i+1);
//             long long rightAvg = 0;

//             if(i != n-1){
//                 rightAvg = rightSum / (n-i-1);
//             }

//             long long diff = abs(leftAvg - rightAvg);

//             if(diff < minDiff){
//                 minDiff = diff;
//                 ans = i;
//             }
//         }

//         return ans;
//     }
// };



class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long totalSum = 0;
        long long leftSum = 0;
        long long minDiff = LLONG_MAX;

        int ans = 0;

        // Calculate total sum
        for(int i = 0; i < n; i++){
            totalSum += nums[i];
        }

        for(int i = 0; i < n; i++){

            leftSum += nums[i];

            long long rightSum = totalSum - leftSum;

            long long leftAvg = leftSum / (i+1);
            long long rightAvg = 0;

            if(i != n-1){
                rightAvg = rightSum / (n-i-1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if(diff < minDiff){
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};