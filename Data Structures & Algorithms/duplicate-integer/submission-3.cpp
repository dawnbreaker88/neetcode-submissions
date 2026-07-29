class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size()==0) goto iowa;
        for (int i = 0 ; i < nums.size()-1;i++){
            if(nums[i] == nums[i+1])
            return true;
        }
        iowa:
        return false;
    }
};