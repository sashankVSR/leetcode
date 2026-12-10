class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    unordered_map<int, int> pos;
    for(int i=0; i< nums.size(); i++){
        pos[nums[i]] = i;
    }
    for(const auto& op : operations){
        int oldvl = op[0];
        int nwvl = op[1];
        int idx = pos[oldvl];
        nums[idx] = nwvl;

        pos.erase(oldvl);
        pos[nwvl] = idx;
    }
    return nums;
    }
};