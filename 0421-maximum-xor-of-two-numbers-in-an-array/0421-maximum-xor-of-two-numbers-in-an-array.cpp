struct Node{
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
        for(int i=31;i>=0; i--)
        {
            int bit=(x>>i)&1;
            if(!node->links[bit])
            {
                node->links[bit]=new Node();
            }
            node=node->links[bit];
        }
    }
    int getmax(int x)
    {
        Node* node=root;
        int maxNum=0;
        for(int i=31; i>=0;i--)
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
    int findMaximumXOR(vector<int>& nums) {
        Trie obj;
        for(int i=0;i<nums.size(); i++)
        {
            obj.insert(nums[i]);
        }
        int max_ans=0;
        for(int i=0;i< nums.size();i++)
        {
            max_ans=max(max_ans, obj.getmax(nums[i]));
        }
        return max_ans;
    }
};