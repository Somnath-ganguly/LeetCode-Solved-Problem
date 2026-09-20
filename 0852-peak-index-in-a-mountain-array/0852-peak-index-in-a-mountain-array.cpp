class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size();
        int res;
        for(int i=0;i<n;i++){
            if(arr[i] < arr[i+1]){
                continue;
            }
            res=i;
            break;
        }
        return res;
    }
};