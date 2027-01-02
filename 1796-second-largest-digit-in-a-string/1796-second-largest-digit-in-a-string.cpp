class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;

        for(char i : s){
            if(isdigit(i)){
                arr.push_back(i-'0');
            }
        }

        if(arr.size()<=0)return -1;
        
        int max = -1,sec_max = -1;
        for(int i : arr){
            if(i>max && i != max){
                sec_max = max;
                max = i;
            }
            else if(i < max && i> sec_max) sec_max = i;
        }
        if(max == sec_max) return -1;
        return sec_max;
    }
};