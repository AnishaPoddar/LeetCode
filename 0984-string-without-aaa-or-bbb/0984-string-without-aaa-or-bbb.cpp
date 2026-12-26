class Solution {
public:
    string strWithout3a3b(int a, int b) {
        string ans="";
        while( a >0 || b > 0)
        {
        if( b > a)
        {
            if( b > 1 && a >0)
            {
                ans.append("bba");
                b-=2;
                a-=1;
            }
            else if(a>0)
            {
                ans.append("ba");
                b-=1;
                a-=1;
            }
            else
            {
                ans.append("b");
                b-=1;
            }
        }
        else if(a==b) 
        {
            ans.append("ab"); 
            a-=1;
            b-=1;
        }
        else
        {
            if( a > 1 && b >0)
            {
                ans.append("aab");
                b-=1;
                a-=2;
            }
            else if(b>0)
            {
                ans.append("ab");
                b-=1;
                a-=1;
            }
            else
            {
                ans.append("a");
                a-=1;
            }
        }
        }
        return ans;
    }
};