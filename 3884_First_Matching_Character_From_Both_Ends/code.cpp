class Solution {
public:
    int firstMatchingIndex(string s) {
        int i;
        int j=s.size()-1;
        for(i=0; i<=s.size()/2; i++)
        {
            if(s[i]==s[j])
            {
                return i;
                break;
            }
            else j--;
        }
        return -1;
    }
};
