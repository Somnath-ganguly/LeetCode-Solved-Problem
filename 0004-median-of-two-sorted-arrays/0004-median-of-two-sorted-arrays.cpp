class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        //vector<int> merge;
        int s=(m+n)/2;
        
        int i=0,j=0;
        int curr=0,prev=0;
        for(int c=0; c<=s; c++){
            prev=curr;
            if(i != n && j != m){
                if(nums1[i]<=nums2[j]){
                    curr=nums1[i++];
                }
                else{
                    curr=nums2[j++];
                }
            } 
            else if(i<n){
                curr=nums1[i++];
            } else {
                curr=nums2[j++];
            }
        }

        if((n+m)%2 != 0){
            return double(curr);
        } else{
            return double(prev+curr)/2.0;
        }

        
        

    }
};