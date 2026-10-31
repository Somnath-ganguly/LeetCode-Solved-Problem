class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n = arr.size();
        vector<pair<int, int>> pt;

        for (int i = 0; i < n; i++) {
            pt.push_back({arr[i], i});
        }

        sort(pt.begin(), pt.end());

        vector<int> res(n);

        int rank = 1;

        for (int i = 0; i < n; i++) {
            if (i > 0 && pt[i].first != pt[i - 1].first) {
                rank++;
            }

            res[pt[i].second] = rank;
        }

        return res;
    }
};
