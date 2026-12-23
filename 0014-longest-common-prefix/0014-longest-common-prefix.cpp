class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string ans = "";

        for(int i = 1; i <= strs[0].size(); i++){
            string matcher = strs[0].substr(0,i);

            bool flag = true;

            for(int j = 1; j < strs.size(); j++){
                if(matcher != strs[j].substr(0,i)){
                    flag = false;
                }
            }
            if(flag == true)
            ans = matcher;

            else return ans;
        }
        return ans;
    }
};