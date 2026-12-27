struct Node{
    Node* link[26]={nullptr};
    bool end=false;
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
        for(int i=0 ; i<s.size(); i++)
        {
            if(node->link[s[i]-'a']==nullptr)
            {
                node->link[s[i]-'a']=new Node();
            }
           node=node->link[s[i]-'a'];
        }
        node->end=true;
    }
    string derive(string s)
    {
        Node* node=root;
        string ans="";
        for(int i=0; i< s.size(); i++)
        {
            if(node->end) return ans;
            if(node->link[s[i]-'a']!=nullptr)
            {
                ans.push_back(s[i]);
            }
            else break;
            node=node->link[s[i]-'a'];
        }
        if(ans=="" || node-> end!=true) return s;
        return ans;
    }

};
class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        Trie obj;
        for(int i=0; i<dictionary.size();i++)
        {
            obj.insert(dictionary[i]);
        }
        stringstream ss(sentence);
        string word;
        string final_ans;
        while(ss>>word)
        {
            final_ans.append(obj.derive(word));
            final_ans.push_back(' ');
        }
        final_ans.pop_back();
        return final_ans;
    }
};