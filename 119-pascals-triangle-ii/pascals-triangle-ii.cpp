class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int>ans , temp;
        ans.push_back(1);

        for(int i = 1;i<=rowIndex;i++){
            temp.clear();
            temp.resize(i);
            temp[0] = 1;
            
            for(int j = 1;j<i;j++){
                temp[j] = ans[j - 1] + ans[j];
            }
            ans = temp;
            ans.push_back(1);
        }
        return ans;
    }
};