class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& b){
        unordered_set<string>vis;
        queue<pair<string , int>>q;

        vector<char>choices = {'A' , 'C' , 'G' , 'T'};
        unordered_set<string>bank(b.begin() , b.end());

        q.push({startGene , 0});
        vis.insert(startGene);

        while(!q.empty()){
            auto [currGene , steps] = q.front();
            q.pop();

            if(currGene == endGene)
                return steps;
            
            for(int i = 0;i<8;i++){
                string newGene = currGene;
                for(int k = 0;k<4;k++){
                    newGene[i] = choices[k];
                    if(bank.count(newGene) && vis.find(newGene) == vis.end()){
                        vis.insert(newGene);
                        q.push({newGene , steps + 1});
                    }
                }
            }
        }
        return -1;
    }
};

//AACCGGTT
//TACCGGTT -> AACCGGTT