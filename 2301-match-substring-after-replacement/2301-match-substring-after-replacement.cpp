
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings){
        int n = s.length();
        int m = sub.length();

        if(n < m)
            return false;

        unordered_map<char, unordered_set<char>> mp;

        for(auto &c : mappings) {
            mp[c[0]].insert(c[1]);
        }

        for(int i = 0;i <= n - m;i++){
            int j = 0;

            while(j < m){

                if(s[i + j] == sub[j]){
                    j++;
                    continue;
                }

                if(mp[sub[j]].count(s[i + j])){
                    j++;
                }
                else{
                    break;
                }
            }
            if(j == m)
                return true;
        }
        return false;
    }
};
