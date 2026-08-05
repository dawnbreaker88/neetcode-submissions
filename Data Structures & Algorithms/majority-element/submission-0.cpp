class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> major;
        for(int x : nums){
            major[x]++;
        }

        for(auto p : major){
            if(p.second > nums.size() / 2) {
                return p.first;
            }
        }
        return -1;
    }
};