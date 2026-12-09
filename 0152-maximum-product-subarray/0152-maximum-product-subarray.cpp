// class Solution {
// public:
//     int maxProduct(vector<int>& nums) {
//         int maxi = INT_MIN;

//         for(int i = 0; i < nums.size(); i++){
//             int curr = 1;

//             for(int j = i; j < nums.size(); j++){
//                 curr = curr * nums[j];

//                 if(curr > maxi){
//                     maxi = curr;
//                 }
//             }
//         }

//         return maxi;
//     }
//};


class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = nums[0];
        int mini = nums[0];
        int ans = nums[0];

        for(int i = 1; i < nums.size(); i++) {

            if(nums[i] < 0) {
                swap(maxi, mini);
            }

            maxi = max(nums[i], maxi * nums[i]);
            mini = min(nums[i], mini * nums[i]);

            ans = max(ans, maxi);
        }

        return ans;
    }
};