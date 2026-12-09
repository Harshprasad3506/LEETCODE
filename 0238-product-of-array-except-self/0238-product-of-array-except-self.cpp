// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         vector<int> ans;
//         for(int i =0; i<nums.size(); i++){
//             int product = 1;
//             for(int j = 0; j< nums.size(); j++){
//                 if(i == j){
//                     continue;
//                 }
//                 product = product * nums[j];

//             }
//             ans.push_back(product);

//         }
//         return ans;
        
//     }
// };


class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);

        int prefix = 1;
        int suffix = 1;

        // Prefix product
        for(int i = 0; i < n; i++){
            ans[i] = prefix;
            prefix *= nums[i];
        }

        // Suffix product
        for(int i = n-1; i >= 0; i--){
            ans[i] *= suffix;
            suffix *= nums[i];
        }

        return ans;
    }
};