class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(int i=0;i< s.size(); i++)
        {
            freq[s[i]-'a']++;
        }
        sort(freq.begin(), freq.end(), greater<int>());
        int min_del=0;
        for(int i=k ;i< freq.size();i++)
        {
            min_del+=freq[i];
            if(freq[i]==0) break;
        }
        return min_del;
        
    }
};