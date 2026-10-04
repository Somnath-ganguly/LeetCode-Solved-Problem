class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        
        int arrSum=0;
        for(int i=0; i<n; i++){
            arrSum+=nums[i];
        }
        int actSum = (n*(n+1))/2;

        int res= actSum-arrSum;
        return res;
    }
};