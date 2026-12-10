// class Solution {
// public:
//     int findMiddleIndex(vector<int>& nums) {
//         int total;
//         for(int num:nums){
//             total += num;
//         }
//         int leftsum = 0;
//         for(int i=0;i < nums.size(); i++){
//             int rightsum = total - nums[i] - leftsum;
//             if(rightsum == leftsum){
//                 return i;
//             }
//             leftsum+= nums[i];
//         }
//         return -1;
        
//     }
// };


class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        for(int i =0; i < nums.size(); i++){
            int leftsum = 0;
            int rightsum = 0;
             // calculate right sum
            for(int j = i+1; j < nums.size(); j++){
                rightsum += nums[j];
            }

            // calculate leftsum
            for(int j = 0; j < i; j++){
                leftsum += nums[j];
            }

            if(rightsum == leftsum){
                return i;
            }
        }
        return -1;
        
    }
};