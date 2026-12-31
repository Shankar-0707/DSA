class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> freq;

        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];

            freq[u]++;
            freq[v]++;
        }

        for(auto fq : freq){
            if(fq.second > 1) return fq.first;
        }

        return -1;
    }
};