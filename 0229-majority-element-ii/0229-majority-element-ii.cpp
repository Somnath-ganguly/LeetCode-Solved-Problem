class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> fq;
        vector<int> res;
        
        int n=nums.size();
        int thresold = (int)(n/3);
        for(int i=0; i<n; i++){
            fq[nums[i]]++;
        }
        for(auto it:fq){
            if(it.second > thresold){
                res.push_back(it.first);
                continue;
            }
        }
        return res;
    }
};