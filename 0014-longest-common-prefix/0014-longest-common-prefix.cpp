struct Node
{
    Node* link[26]={nullptr};
    bool isEnd=false;
};
class Trie{
    private: Node* root;
    public:
    Trie()
    {
        root=new Node();
    }
    void insert(string s)
    {
        Node* node=root;
        for(int i=0;i<s.size();i++)
        {
            if(!node->link[s[i]-'a'])
            {
                node->link[s[i]-'a']=new Node();
            }
            node=node->link[s[i]-'a'];
        }
        node->isEnd=true;
    }
    string longest()
    {
        Node* node=root;
        string s="";
        while(node && !node->isEnd)
        {
            int c=0;
            int ind=-1;
            for(int i=0; i< 26; i++)
            {
                if(node->link[i]!=nullptr) 
                {
                   c++;
                   ind=i;
                   if( c> 1)
                   {
                    return s;
                   }
                }
            }
            if(c==0) return s;
            s.push_back(char(ind+97));
            node=node->link[s.back()-'a'];
        }
        return s;
    }
};
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        Trie obj;
        for(int i=0; i<strs.size();i++)
        {
            obj.insert(strs[i]);
        }
        return obj.longest();
    }
};