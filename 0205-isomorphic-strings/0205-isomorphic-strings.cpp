class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n = s.size();
        if (n != t.size()) {
            return false;
        }
        vector<int> InxA(200, 0);
        vector<int> InxB(200, 0);

        for (int i = 0; i < n; i++) {
            if(InxA[s[i]] != InxB[t[i]]){
                return false;
            }

            InxA[s[i]] = i+1;
            InxB[t[i]] = i+1;
        }
        return true;
    }
};