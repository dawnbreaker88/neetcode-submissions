class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<pair<int, int>> indexed_nums;
        for (int i = 0; i < numbers.size(); ++i) {
            indexed_nums.push_back({numbers[i], i});
        }
        sort(indexed_nums.begin(), indexed_nums.end());
        int l = 0;
        int r = indexed_nums.size()-1;
        
        while(l<r){
            int sum = indexed_nums[l].first + indexed_nums[r].first;
            if(sum == target){
                int idx1 = indexed_nums[l].second;
                int idx2 = indexed_nums[r].second;
                return {min(idx1, idx2), max(idx1, idx2)};
            }else if(sum < target){
                l++;
            }else{
                r--;
            }
        }
     return {};
    }
};