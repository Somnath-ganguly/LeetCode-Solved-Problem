class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> res;
        priority_queue<pair<int, pair<int,int>>> pq; // max

            for(auto i: points){
                int x=i[0];
                int y=i[1];
                int dis=(x*x+y*y);

                pq.push({dis,{x,y}});

                if(pq.size()>k){
                    pq.pop();
                }

            }
            while(!pq.empty()){
                res.push_back({
                    pq.top().second.first,
                    pq.top().second.second
                    });
                pq.pop();
            }

            return res;

    }
};