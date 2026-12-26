class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> toggle;  

        for(auto x : bulbs){
            if(toggle[x] == true){
                toggle[x] = false; 
            }
            else{
                toggle[x] = true;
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