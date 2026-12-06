class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        sort(envelopes.begin(), envelopes.end(),[](const vector<int>& x , const vector<int>& y)
        {
            if(x[0]==y[0]) return x[1]>y[1];
            return x[0]< y[0];
        } );
        vector<int> temp;
        temp.push_back(envelopes[0][1]);
        int maxlen=1;
        for(int i=1 ; i< envelopes.size(); i++)
        {
            if(envelopes[i][1] > temp.back())
            {
                temp.push_back(envelopes[i][1]);
                maxlen++;
            }
            else
            {
                int index=lower_bound(temp.begin(), temp.end(), envelopes[i][1])-temp.begin();
                temp[index]=envelopes[i][1];
            }
        }
        return maxlen;
        
    }
};