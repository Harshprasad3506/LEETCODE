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


// class Solution {
// public:
//     vector<int> majorityElement(vector<int>& nums) {
//         unordered_map<int, int> mp;
//         vector<int> ans;
//         int n = nums.size();

//         for(int i = 0; i < n; i++){
//             mp[nums[i]]++;
//         }

//         for(auto it : mp){
//             if(it.second > n/3){
//                 ans.push_back(it.first);
//             }
//         }

//         return ans;
//     }
// };



class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int candidate1 = 0, candidate2 = 0;
        int count1 = 0, count2 = 0;

        vector<int> ans;

        // Step 1: Find potential candidates
        for(int i = 0; i < n; i++){

            if(nums[i] == candidate1){
                count1++;
            }
            else if(nums[i] == candidate2){
                count2++;
            }
            else if(count1 == 0){
                candidate1 = nums[i];
                count1 = 1;
            }
            else if(count2 == 0){
                candidate2 = nums[i];
                count2 = 1;
            }
            else{
                count1--;
                count2--;
            }
        }

        // Step 2: Verify candidates
        count1 = 0;
        count2 = 0;

        for(int i = 0; i < n; i++){
            if(nums[i] == candidate1){
                count1++;
            }
            else if(nums[i] == candidate2){
                count2++;
            }
        }

        if(count1 > n/3){
            ans.push_back(candidate1);
        }

        if(count2 > n/3){
            ans.push_back(candidate2);
        }

        return ans;
    }
};