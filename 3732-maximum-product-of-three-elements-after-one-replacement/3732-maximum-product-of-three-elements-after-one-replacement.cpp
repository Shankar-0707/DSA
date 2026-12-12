class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        priority_queue<long long, vector<long long>, greater<long long>> q;

        for(int i=0; i<nums.size(); i++){
            long long val = abs(nums[i]);
            q.push(val);

            if(q.size() > 2){
                q.pop();
            }
        }

        long long val1 = q.top();
        q.pop();
        long long val2 = q.top();

        return val1 * val2 * 100000;
    }
};