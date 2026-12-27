class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>>value_to_index;
        for(int i=0;i<nums.size();i++){
            value_to_index.push_back({nums[i],i});
        }
        sort(value_to_index.begin(),value_to_index.end());
        int i=0,j=nums.size()-1;
        while(i<j){
            int sum = value_to_index[i].first + value_to_index[j].first;
                if (sum == target) {
                int x = value_to_index[i].second;
                int y = value_to_index[j].second;
                return {min(x, y), max(x, y)};
            }
            else if (sum > target) j--;
            else i++;
        }return {-1,-1};
    }
};
