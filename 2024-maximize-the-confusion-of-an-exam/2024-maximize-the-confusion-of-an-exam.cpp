class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        vector<int> freq(2,0);
        int j=0;
        int max_len=0;
        for(int i=0 ; i< answerKey.size(); i++)
        {
            if(answerKey[i]=='T') freq[0]++;
            else freq[1]++;
            while(min(freq[0],freq[1])>k)
            {
                if(answerKey[j]=='T') freq[0]--;
                else freq[1]--;
                j++;
            }
            max_len=max(max_len,i-j+1);
        }
        return max_len;
    }
};