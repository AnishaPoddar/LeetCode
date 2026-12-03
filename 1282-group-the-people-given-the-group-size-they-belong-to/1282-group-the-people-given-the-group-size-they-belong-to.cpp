class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        int max_ele=*max_element(groupSizes.begin(), groupSizes.end());
        vector<vector<int>> hash(max_ele+1);
        for(int i=0 ; i< groupSizes.size(); i++)
        {
            hash[groupSizes[i]].push_back(i);
        }
        vector<vector<int>> ans;
        for(int i=1; i< hash.size(); i++)
        {
            int size=hash[i].size();
            int groups=size/i;
            for(int j=0; j< groups; j++)
            {
                vector<int> sub(hash[i].begin()+j*i,hash[i].begin()+(j+1)*i);
                ans.push_back(sub);
            }
        }
        return ans;
    }
};