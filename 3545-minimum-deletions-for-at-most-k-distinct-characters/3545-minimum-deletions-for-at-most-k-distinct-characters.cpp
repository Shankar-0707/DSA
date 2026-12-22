class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        int n = s.length();

        for(auto ch : s){
            freq[ch]++;
        }

        priority_queue<pair<int,char> , vector<pair<int,char>>, greater<pair<int,char>>> pq;

        for(auto it : freq){
            pq.push({it.second, it.first});
        }

        if(k >= freq.size()) return 0;
        int ans = 0;

        while(k != freq.size()  && !pq.empty()){
            auto top = pq.top();
            pq.pop();

            int fq = top.first;
            int ch = top.second;
            freq.erase(ch);

            ans+= fq;
            
        }

        return ans;
    }
};