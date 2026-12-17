class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> f;
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            f.push_back({nums[i],i});
        }
        sort(f.begin(),f.end(),[](
            auto a,auto b){
                return a.first < b.first;
        });
        auto n = nums.size();
        int i =0; int j =n-1;
        while(i < j){
            if(f[i].first + f[j].first > target){
                j--;
            }
            else if(f[i].first + f[j].first < target){
                i++;
            }
            else{
                int idx1 = f[i].second;
                int idx2 = f[j].second;
                ans.push_back(min(idx1, idx2));
                ans.push_back(max(idx1, idx2));
                return ans;
            }
        }
        return ans;
    }
};
