struct Node{
    Node *links[26]={nullptr};
    bool flag=false;
    };
class Trie {
   private: Node* root;
public:
    Trie() {
        root=new Node(); 
    }
    void insert(string word) {
        Node* node=root;
        for(int i=0; i< word.size(); i++)
        {
            if(!node->links[word[i]-'a'])
            {
                node->links[word[i]-'a']=new Node();
            }
            node=node->links[word[i]-'a'];
        }
        node->flag=true;
    }

    bool search(string word) {
        Node* node=root;
        for(int i=0; i< word.size(); i++)
        {
            if(!node->links[word[i]-'a'])
            {
                return false;
            }
            node=node->links[word[i]-'a'];
        }
        return (node->flag); 
    }
    };

class Solution {
public:
    string longestWord(vector<string>& words) {
        Trie obj;
        for(int i=0; i<words.size(); i++)
        {
            obj.insert(words[i]);
        }
        string ans="";
        for(int i=0; i< words.size();i++)
        {
            bool isValid = true;
            for(int j=0; j< words[i].size(); j++)
            {
                if(!obj.search(words[i].substr(0, j+1)))
                {
                    isValid = false;
                    break;
                }
            }
            if(isValid)
            {
            if(words[i].length()> ans.length()) ans=words[i];
            if(words[i].length()==ans.length()&& ans> words[i]) ans=words[i];
            }
        }
        return ans;
    }
};