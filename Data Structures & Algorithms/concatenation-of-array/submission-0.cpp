class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> f(2*n,0);
        for(int i=0;i<n;i++){
            f[i] = nums[i];
            f[i+n] = nums[i];
        }
        return f;
    }
};