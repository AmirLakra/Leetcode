class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> freq;
        for(auto i : edges){
            freq[i[0]]++;
            freq[i[1]]++;
        }
        int n = edges.size();
        for(auto j : freq){
            if(j.second == n){
                return j.first;
            }
        }
        return -1;
    }
};