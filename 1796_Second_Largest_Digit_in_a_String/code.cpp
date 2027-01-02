class Solution {
public:
    int secondHighest(string s) {
        vector<int>dig;
        for(auto i : s)
        {
            if(isdigit(i)) dig.push_back(i-'0');
        }
        sort(dig.begin(), dig.end());
        dig.erase(unique(dig.begin(), dig.end()), dig.end());
        if(dig.size()>1) return dig[dig.size()-2];
        else return -1;
    }
};
