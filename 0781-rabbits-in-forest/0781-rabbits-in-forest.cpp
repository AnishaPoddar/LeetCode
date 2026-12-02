class Solution {
public:
    int numRabbits(vector<int>& answers) {
        int max_ele=*max_element(answers.begin(), answers.end());
        vector<int> freq(max_ele+1,0);
        for(int i=0; i< answers.size(); i++)
        {
            freq[answers[i]]++;
        }
        int min_rabbit=freq[0];
        for(int i=1; i< freq.size(); i++)
        {
            int a=freq[i]/(i+1);
            min_rabbit+=a*(i+1);
            int b=freq[i]%(i+1);
            min_rabbit+=(b==0)?0:i+1;
        }
        return min_rabbit;
    }
};