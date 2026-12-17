class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        vector<pair<string,int>>f;
        for(int i = 0;i<strs.size();i++){
            f.push_back({strs[i],strs[i].length()});
        }
        sort(f.begin(),f.end(),[](auto a,auto b){
                return a.second<b.second;
                });
        string s = f[0].first;
        string ans;
        for(int i=0;i<s.size();i++){
            int flag = 0;
            for(int j=0;j<strs.size();j++){
                string temp = f[j].first;
                if(temp[i] != s[i]){
                    flag++;
                    break;
                }
            }
            if(flag == 0)ans.push_back(s[i]);
            else break;
        }
        return ans;
    }
};
