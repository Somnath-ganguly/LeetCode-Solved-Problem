class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> res;       

        int n=nums.size();
        vector<pair<long long, int>> valueIndex;
        for(int idx=0; idx<n; idx++){
            valueIndex.push_back({nums[idx], idx});
        }
        sort(valueIndex.begin(), valueIndex.end());

        int left=0, right=n-1;
        while(left<right){
            if((valueIndex[left].first+valueIndex[right].first) > target){
                right--;
                continue;
            }
            if((valueIndex[left].first+valueIndex[right].first) < target){
                left++;
                continue;
            }
            return {valueIndex[left].second, valueIndex[right].second};
        }
        return {-1,-1};
    }
};