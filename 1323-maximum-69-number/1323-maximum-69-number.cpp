class Solution {
public:
    int maximum69Number (int num) {
        string s1=to_string(num);
        for(int i=0; i< s1.size(); i++)
        {
            if(s1[i]=='6')
            {
                s1[i]='9';
                break;
            }
        }
        return stoi(s1);
    }
};