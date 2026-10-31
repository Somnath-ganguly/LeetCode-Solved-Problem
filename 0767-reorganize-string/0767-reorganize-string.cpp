class Solution {
public:
    string reorganizeString(string s) {
        int n=s.size();
        unordered_map<char,int> fq;
        priority_queue<pair<int,char>> pq;

        for(auto it: s){
            fq[it]++;
        }

        for(auto it: fq){
            pq.push({it.second, it.first});
        }

        string res="";
        pair<int, char> prev ={0, '#'};

        while(!pq.empty()){
            auto curr=pq.top();
            pq.pop();

            res += curr.second;

            curr.first--;

            if (prev.first > 0) {
                pq.push(prev);
            }

            prev = curr;
        }
        if (res.size() != s.size()) {
            return "";
        }

        return res;
    }
};