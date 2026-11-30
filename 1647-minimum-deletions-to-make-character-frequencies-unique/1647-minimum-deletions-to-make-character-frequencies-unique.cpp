class Solution {
public:
    int minDeletions(string s) {
        vector<int> freq(26,0);
        for(int i=0; i< s.length(); i++)
        {
            freq[s[i]-'a']++;
        }
        sort(freq.begin(), freq.end());
        int count=0;
        for(int i=0 ; i< freq.size()-1; i++)
        {
            if(freq[i]==0)
            {
                continue;
            }
            if(freq[i]==freq[i+1])
            {
                freq[i]--;
                count++;
                i=max(-1, i-2);
            }
        
        }
        return count;
    }
};