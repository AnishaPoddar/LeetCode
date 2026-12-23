struct Node
{
    Node* links[2]={nullptr};
};
class Trie{
    private: Node* root;
    public:
    Trie()
    {
        root=new Node();
    }
    void insert(int x)
    {
        Node* node=root;
        for(int i=31; i>=0; i--)
        {
            int bit=(x>>i)&1;
            if(node->links[bit]==nullptr)
            {
                node->links[bit]=new Node();
            }
            node=node->links[bit];
        }
    }
    int getMax(int x)
    {
        Node* node=root;
        int maxNum=0;
        for(int i=31;i>=0 ;i--)
        {
            int bit=(x>>i)&1;
            if(node->links[1-bit])
            {
                maxNum=maxNum | (1 << i);
                node=node->links[1-bit];
            }
            else
            {
                node=node->links[bit];
            }
        }
        return maxNum;
    }
};
class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        sort(nums.begin(),nums.end());
        vector<int> ans(queries.size());
        vector<vector<int>> offlinequeries;
        int ind=0;
        Trie obj;
        for(int i=0; i<queries.size(); i++)
        {
            offlinequeries.push_back({queries[i][1],queries[i][0], i});
        }
        sort(offlinequeries.begin(), offlinequeries.end());
        for(int i=0; i< queries.size(); i++)
        {
            while(ind<nums.size() && nums[ind]<=offlinequeries[i][0])
            {
                obj.insert(nums[ind]);
                ind++;
            }
            if(ind==0) ans[offlinequeries[i][2]]=-1;
            else ans[offlinequeries[i][2]]=obj.getMax(offlinequeries[i][1]);
        }
        return ans;
    }
};