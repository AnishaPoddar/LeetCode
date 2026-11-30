class Solution {
public:
    string occurance1(string &s, int &x_count )
    {
        string new_str="";
        for(int i=0; i< s.length(); i++)
        {
            if(!new_str.empty() && new_str.back()=='a' && s[i]=='b')
            {
                x_count++;
                new_str.pop_back();
            }
            else
            {
                new_str.push_back(s[i]);
            }
        }
        return new_str;

    }
    string occurance2(string &s, int &y_count)
    {
        string new_str="";
        for(int i=0; i< s.length(); i++)
        {
            if(!new_str.empty() && new_str.back()=='b' && s[i]=='a')
            {
                y_count++;
                new_str.pop_back();
            }
            else
            {
                new_str.push_back(s[i]);
            }
        }
        return new_str;

    }
    int maximumGain(string s, int x, int y) {
        int x_count=0;
        int y_count=0;
        if(x>y)
        {
            s=occurance1(s, x_count );
            s=occurance2(s, y_count );
            return x*x_count + y*y_count;
        } 
        x_count=0;
        y_count=0;
        s=occurance2(s, y_count);
        s=occurance1(s, x_count);
        return x*x_count + y*y_count;
    }
};