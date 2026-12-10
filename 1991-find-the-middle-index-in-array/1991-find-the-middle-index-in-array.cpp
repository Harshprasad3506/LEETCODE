class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int total;
        for(int num:nums){
            total += num;
        }
        int leftsum = 0;
        for(int i=0;i < nums.size(); i++){
            int rightsum = total - nums[i] - leftsum;
            if(rightsum == leftsum){
                return i;
            }
            leftsum+= nums[i];
        }
        return -1;
        
    }
};