// class Solution {
// public:
//     void sortColors(vector<int>& nums) {
//         int n = nums.size();

//         for(int i = 0; i < n - 1; i++){
//             for(int j = 0; j < n - i - 1; j++){

//                 if(nums[j] > nums[j + 1]){
//                     swap(nums[j], nums[j + 1]);
//                 }
//             }
//         }
//     }
// };

// class Solution {
// public:
//     void sortColors(vector<int>& nums) {

//         int count0 = 0, count1 = 0, count2 = 0;

//         for(int i = 0; i < nums.size(); i++){
//             if(nums[i] == 0)
//                 count0++;
//             else if(nums[i] == 1)
//                 count1++;
//             else
//                 count2++;
//         }

//         int index = 0;

//         while(count0--)
//             nums[index++] = 0;

//         while(count1--)
//             nums[index++] = 1;

//         while(count2--)
//             nums[index++] = 2;
//     }
// };



class Solution {
public:
    void sortColors(vector<int>& nums) {

        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;

        while(mid <= high){

            if(nums[mid] == 0){
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid] == 1){
                mid++;
            }
            else{
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};