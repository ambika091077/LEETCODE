class Solution {
public:
    string removeOuterParentheses(string s) 
    {
        string r;
        int b=0;
        int n = s.length();
        for(int i=0;i<n;i++)
        {
            if(s[i]=='(')
            {
             if(b>0)
             {
                r += s[i];
            }
             b++;
            }else
            {
                b--;
                if(b>0)
                {
                    r += s[i];
                }
            }
         
        }
          return r; 
    }
};