class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> pos;
        unordered_map<int,int> mp;
        int n = nums.size();
        
        for(int i=0; i<n; i++){
            pos[nums[i]] = i;
            mp[i] = nums[i];
        }

        // 1 -> 0
        // 2 -> 1
        // 4 -> 2
        // 6 -> 3

        for(auto p : operations){
            // p ek vector hoga 
            int noToChange = p[0];
            int position = pos[noToChange];

            mp[position] = p[1];
            pos.erase(noToChange);
            pos[p[1]] = position;
        }

        vector<int> ans(n,0);

        for(int i=0; i<n; i++){
            ans[i] = mp[i];
        }

        return ans;
    }
};