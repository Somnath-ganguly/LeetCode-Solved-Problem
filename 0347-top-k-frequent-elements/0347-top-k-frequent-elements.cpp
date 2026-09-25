class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        // Min-heap based on frequency
        struct cmp {
            bool operator()(pair<int,int>& a, pair<int,int>& b) {
                return a.first > b.first;
            }
        };

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            cmp
        > pq;

        unordered_map<int, int> fq;

        // Count frequencies
        for (int x : nums) {
            fq[x]++;
        }

        // Keep only k most frequent elements
        for (auto i : fq) {
            int element = i.first;
            int freq = i.second;

            pair<int,int> curr = {freq, element};

            if (pq.size() < k) {
                pq.push(curr);
            }
            else if (curr.first > pq.top().first) {
                pq.pop();
                pq.push(curr);
            }
        }

        vector<int> res;

        while (!pq.empty()) {
            res.push_back(pq.top().second);
            pq.pop();
        }

        return res;
    }
};