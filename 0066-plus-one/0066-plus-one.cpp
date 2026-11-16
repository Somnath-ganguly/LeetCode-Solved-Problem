class Solution {
public:
    vector<int> plusOne(vector<int>& a) {
        int n= a.size();
        //int carry = 0;
        for(int i=n-1; i>=0; i--){
            if(a[i] < 9){
                a[i]=a[i]+1;
                return a;
            }
            else if(a[i] == 9){
                a[i]=0;
                continue;
            }
        }
        if(a[0]==0){
           a.insert(a.begin(),1); 
        }else {
        a.insert(a.begin(),0);
        }
        return a;
    }
};