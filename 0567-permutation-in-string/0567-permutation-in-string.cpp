class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()> s2.size()) return false;
        vector<int> freq(26, 0);
        for(int i=0; i< s1.size(); i++)
        {
            freq[s1[i]-'a']++;
        }
        vector<int> freq2(26, 0);
        int len=s1.size();
        for(int i=0; i< s2.size(); i++)
        {
            freq2[s2[i]-'a']++;
            if(i>=len)
            {
                freq2[s2[i-len]-'a']--;
            }
            if(i>=len-1)
            {
                if(freq==freq2) return true;
            }
        }
        return false;
    }
};