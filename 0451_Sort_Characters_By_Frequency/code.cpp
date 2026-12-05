class Solution {
public:
    string frequencySort(string s) {
        map<char, int> freq;
        for(int i=0; i<s.size(); i++)
            freq[s[i]]++;

        vector<pair<char, int>> v;
        for(auto it : freq)
            v.push_back({it.first, it.second});
        
        sort(v.begin(), v.end(), [](auto a, auto b)
        {
            return a.second>b.second;
        });
        string res="";
        for(int i=0; i<v.size(); i++)
        {
            for(int j=0; j<v[i].second; j++)
                res+=v[i].first;
        }
        return res;
    }
};
