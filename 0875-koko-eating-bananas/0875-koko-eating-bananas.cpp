class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int low=1;
        int high=findMaxArray(piles,n);
        int res=-1;

        while(low<=high){
            int guess=(low+high)/2;

            long long hour=fun(piles,n,guess);
            if(hour>h){
                low=guess+1;
            }
            else{
                res=guess;
                high=guess-1;
            }
        }
        return res;
    }
    long long fun(vector<int>& a, int n, int speed){
        long long h=0;
        for(int i=0; i<n; i++){
            h+=a[i]/speed;

            if(a[i]%speed != 0){
                h++;
            }
        }
        return h;
    }
    int findMaxArray(vector<int>& a, int n){
        int maxx = 0;
        for(int i=0; i<n; i++){
            if(maxx<=a[i]){
                maxx=a[i];
                continue;
            }
        }
        return maxx;
    }
};