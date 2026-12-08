class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> s;
        int n = static_cast<int>(nums.size());
        for(int i =0;i<n;i++){
            s.insert(nums[i]);
        }
        if(n != s.size())return true;
        else return false;
    }
};