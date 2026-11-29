class Solution {
public:

    bool canJump(vector<int>& nums) {
        int neededJump = 1;

        for(int i = nums.size()-2;i >= 0;i--) {
            if(neededJump <= nums[i]){
                neededJump = 1;
            }
            else{
                neededJump++;
            }
        }

        return neededJump == 1;
    }
};