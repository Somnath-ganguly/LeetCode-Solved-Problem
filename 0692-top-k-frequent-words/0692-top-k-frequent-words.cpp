class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        //max - min heap

        struct cmp{
            bool operator() (pair<int,string>& a, pair<int,string>& b){
                if(a.first == b.first){
                    return a.second>b.second; // min heap
                }
                return a.first<b.first;//max
            }
        };

        vector<string> res;

        priority_queue<pair<int,string>, vector<pair<int,string>>, cmp> pq;

        unordered_map<string, int> mp;
        for(auto str : words){
            mp[str]++;
        }

        for(auto str : mp){
            int a = str.second;
            string b=str.first;
            pq.push({a,b});

        }
        while(k>0){
            res.push_back(pq.top().second);
            pq.pop();
            k--;
        }
        return res;
            
    }   
};