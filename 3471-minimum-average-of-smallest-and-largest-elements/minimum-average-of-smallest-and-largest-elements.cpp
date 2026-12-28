class Solution {
public:
    double minimumAverage(vector<int>& nums) {
    sort(nums.begin(), nums.end());
    int n = nums.size();
    double ans = 1e9;
    for(int i=0; i < n/2; i++){
    double ag = (nums[i] + nums[n-i-1]) / 2.0;
    if(ag < ans) ans = ag;
    }
    return ans;
    }
};