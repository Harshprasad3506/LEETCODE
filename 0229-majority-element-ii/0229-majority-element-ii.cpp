// class Solution {
// public:
//     vector<int> majorityElement(vector<int>& nums) {
//         vector<int> ans;
//         int n = nums.size();

//         for(int i = 0; i < n; i++){
//             int count = 0;

//             for(int j = 0; j < n; j++){
//                 if(nums[i] == nums[j]){
//                     count++;
//                 }
//             }

//             if(count > n/3){
//                 if(find(ans.begin(), ans.end(), nums[i]) == ans.end()){
//                     ans.push_back(nums[i]);
//                 }
//             }
//         }

//         return ans;
//     }
// };


class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;
        vector<int> ans;
        int n = nums.size();

        for(int i = 0; i < n; i++){
            mp[nums[i]]++;
        }

        for(auto it : mp){
            if(it.second > n/3){
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};