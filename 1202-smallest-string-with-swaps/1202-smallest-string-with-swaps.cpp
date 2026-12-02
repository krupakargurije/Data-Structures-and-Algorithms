class DSU{
    public:
    vector<int>parent;

    DSU(int n){
        parent.resize(n);

        for(int i = 0;i<n;i++){
            parent[i] = i;
        }
    }

    int find(int x){
        if(x == parent[x])
            return x;
        
        return parent[x] = find(parent[x]);
    }

    bool unite(int a , int b){
        int aParent = find(a);
        int bParent = find(b);

        if(aParent == bParent)
            return false;
        
        parent[bParent] = aParent;
        return true;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n);
        
        for(auto it : pairs){
            dsu.unite(it[0] , it[1]);
        }

        unordered_map<int , vector<int>>mp;

        for(int i = 0;i<n;i++){
            int root = dsu.find(i);
            mp[root].push_back(i);
        }

        for(auto &it : mp){
            vector<int>indices = it.second;

            string temp = "";
            for(int i : indices){
                temp += s[i];
            }

            sort(temp.begin() , temp.end());
            sort(indices.begin() , indices.end());

            for(int i = 0;i<indices.size() ;i++){
                s[indices[i]] = temp[i];
            }
        }
        return s;
    }
};