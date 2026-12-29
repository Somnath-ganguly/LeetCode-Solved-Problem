class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        int n=names.size();

        vector<string> ans;

        vector<pair<int, string>> v;

        for(int i=0; i<n; i++){
            v.push_back({heights[i], names[i]});
        }

        sort(v.rbegin(), v.rend());

        for(auto &p : v){
            ans.push_back(p.second);
        }

        return ans;
    }
};