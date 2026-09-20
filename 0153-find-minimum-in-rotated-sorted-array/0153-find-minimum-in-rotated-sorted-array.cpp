class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low=0;
        int high=n-1;
        int res;

        while(low<=high){
            int gues = (low+high)/2;

            if(nums[gues]>nums[n-1]){
                
                low=gues+1;
            }
            else {
                res=gues;
                high=gues-1;
            }
        }
        return nums[res];
    }
};