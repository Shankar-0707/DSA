class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> toggle; // bool hme btayega ki on h ya off
        // false -> off
        // true -> on 

        for(auto x : bulbs){
            if(toggle[x] == true){
                toggle[x] = false; // off krdo
            }
            else{
                toggle[x] = true; // on krdo
            }
        }

        vector<int> ans;
        for(auto it : toggle){
            if(it.second == true){
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};