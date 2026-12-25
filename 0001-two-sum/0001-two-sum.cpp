class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<long long, int>> seen;
        int n = nums.size();
        
        for(int i=0; i<n; i++){
            seen.push_back({nums[i], i});
        }

        sort(seen.begin(), seen.end());
        int i=0, j=n-1;
        int a,b;

        while(i<j){
            if(seen[i].first+seen[j].first > target){
                j--;
                continue;
            }
            if(seen[i].first+seen[j].first < target){
                i++;
                continue;
            }
            return {seen[i].second, seen[j].second};

        }
        return {};
    }
};