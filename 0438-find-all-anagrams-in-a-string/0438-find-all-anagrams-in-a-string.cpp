class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n1 = s.size();
        int n2 = p.size();
        unordered_map<char, int> f1;
        unordered_map<char, int> f2;

        vector<int> res;
        
        for(int i=0; i<n2; i++){
            f1[p[i]]++;
        }
        int left=0;
        for(int right=0; right<n1; right++){
            f2[s[right]]++;

            while((right-left+1) > n2){
                f2[s[left]]--;
                if(f2[s[left]] == 0){
                    f2.erase(s[left]);
                }
                left++;
            }
            if((right-left+1) == n2){
                if(f1 == f2){
                    res.push_back(left);
                }
            }
        }
        return res;
    }
};