class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string, int>freq;
        for(string i:arr)
            freq[i]++;
        for(string i:arr)
        {
            if(freq[i]==1)
            {
                k--;
                if(k==0) return i;
            }
        }
        return "";
    }
};
