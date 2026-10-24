class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        vector<int> merge;

        int i=0,j=0;
        while(i<n && j<m){
            if(nums1[i]<=nums2[j]){
                merge.push_back(nums1[i]);
                i++;
            }
            else if(nums1[i]>nums2[j]){
                merge.push_back(nums2[j]);
                j++;
            }

        }
        while(i<n){
            merge.push_back(nums1[i]);
            i++;
        }
        while(j<m){
            merge.push_back(nums2[j]);
            j++;
        }

        int s=merge.size();

        if(s%2 != 0){
            int idx = s/2;
            return merge[idx];
        } 
        else {
           int idx = s/2;
           double e1=merge[idx-1];
           double e2=merge[idx];
           double res= (e1+e2)/2;
           return res; 
        }
        return s;

    }
};