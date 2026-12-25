class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int mul) {
    for(int  stp = 0; stp < k; ++stp){
    int mini = 0;
    for(int i=1; i < nums.size(); ++i){
        if(nums[i] < nums[mini]){
            mini = i;
        }
    } 
    nums[mini] *= mul;
    }
    return nums;
    }
};