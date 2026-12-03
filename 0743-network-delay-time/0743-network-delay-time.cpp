class Solution {
public:
    int networkDelayTime(vector<vector<int>>& edges, int V, int S) {
        vector<vector<pair<int,int>>> adj(V+1);
        for(int i=0 ; i< edges.size(); i++)
        {
            adj[edges[i][0]].push_back({edges[i][1] , edges[i][2]});
        }
        vector<int> dis(V+1,INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        dis[S]=0;
        pq.push({0, S});

        while(!pq.empty())
        {
            int d=pq.top().first;
            int node=pq.top().second;
            pq.pop();

            for(int i=0 ; i< adj[node].size() ; i++)
            {
                if(d+adj[node][i].second < dis[adj[node][i].first])
                {
                    dis[adj[node][i].first]=d+adj[node][i].second;
                    pq.push({d+adj[node][i].second ,adj[node][i].first});
                }
            }
        }
        int ans=0;
        for(int i=1 ; i< dis.size(); i++)
        {
            if(dis[i]==INT_MAX)
            {
                return -1;
            }
            ans=max(ans, dis[i]);
        }
        return ans;
        
    }
};