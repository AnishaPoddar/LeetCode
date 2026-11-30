class Solution {
public:
    int monotoneIncreasingDigits(int n) {
        string s=to_string(n);
        int index=s.size()-1;
        for(int i=s.size()-1 ; i>0 ; i--)
        {
            if(s[i-1]> s[i])
            {
                s[i-1]--;
                index=i-1;
            }
        }
        for (int i = index + 1; i < s.size(); i++) {
            s[i] = '9';
        }
        int ans=stoi(s);
        return ans;
        
    }

};