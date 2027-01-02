class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        for(int i = 0 ; i < s.size() ; i++){
            unsigned char c = s[i];
            if(isdigit(c)){
                arr.push_back(c - '0');
            }
        }
        sort(arr.begin(),arr.end());
        auto result = unique(arr.begin(), arr.end());
        arr.erase(result,arr.end());
        int n = arr.size();
        if(arr.size() > 1){
            return arr[n-2];
        }
        return -1;
    }
};