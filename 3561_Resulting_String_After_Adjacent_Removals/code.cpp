class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0; i<s.size(); i++)
        {
            if(!st.empty())
            {
                int diff=abs(st.top()-s[i]);
                if(diff==1 || diff==25)
                {
                    st.pop();
                    continue;
                }
            }
            st.push(s[i]);
        }
        string res="";
        while(!st.empty())
        {
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
