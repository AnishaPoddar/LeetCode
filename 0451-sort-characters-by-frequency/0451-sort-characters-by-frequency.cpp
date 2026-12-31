class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;
        for(int i=0; i< s.size(); i++)
        {
            mp[s[i]]++;
        }
        vector<pair<char, int>> st;
        for(auto &p: mp)
        {
            st.push_back({p.first , p.second});
        }
        sort(st.begin(), st.end(),[](const pair<char, int>&a, const pair<char, int> &b)
        {
            return a.second > b.second;
        });
        string ans="";
        for(int i=0; i< st.size();i++)
        {
            ans.append(st[i].second , st[i].first);
        }
        return ans;
    }
};