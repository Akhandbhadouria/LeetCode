class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int op=0;
        int ep=0;
        while(op<nums.size() && nums[op]%2==0){
                    op++;
                }
        while(ep<nums.size()){
            if(op<nums.size() && nums[ep]%2==0 && op<ep){
                swap(nums[op],nums[ep]);
            
                op++;
                while(op<nums.size() && nums[op]%2==0){
                    op++;
                }
            }
            ep++;

        }
        return nums;
    }
};