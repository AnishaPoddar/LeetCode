class Solution {
public:
    string resultingString(string s) {
        string newstr="";
        for(int i=0; i< s.size(); i++)
        {
            if(!newstr.empty() && (abs(newstr.back()-s[i])==1 || abs(newstr.back()-s[i])==25))
            {
                newstr.pop_back();
            }
            else
            {
                newstr.push_back(s[i]);
            }
        }
        return newstr;
        
    }
};