class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> mp;
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        for(int i = 0; i < operations.size(); i++) {
            int x = operations[i][0];
            int y = operations[i][1];
            int idx = mp[x];
            mp.erase(x);
            mp[y] = idx;
        }
        for(auto &it : mp) {
            nums[it.second] = it.first;
        }
    return nums;
    }
};