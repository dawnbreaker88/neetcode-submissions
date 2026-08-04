class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> two;
        for (int i = 0 ; i < nums.size();i++){
            int num = nums[i];
            int cp = target - num;

            if(two.find(cp) != two.end()){
                return {two[cp],i};
            }


            two[num] = i;
        }


        return{-1,-1};

    }

    
    
    
};