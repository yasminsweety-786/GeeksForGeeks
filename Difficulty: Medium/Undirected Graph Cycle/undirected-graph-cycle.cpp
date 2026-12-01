class Solution {
  private:
    bool dfs (int node, int parent, vector<vector<int>>& adj, bool vis[]) {
        //Mark - that node as vis
        vis[node] = true;
        //Go on and check for the childs of that node

        for (auto& neigh : adj[node]) {
            if (!vis[neigh]) {
                //child - neigh, parent - node
                if (dfs(neigh, node, adj, vis))
                    return true;
            }

            else if (neigh != parent) //How did it marked itself. 
                return true; //we have a cycle
        }

        return false;
    }
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int v = adj.size();
        bool vis[v] = {}; //to avoid revisiting of nodes

        for (int i = 0; i < v; ++i) {
            if (!vis[i]) {
                if (dfs(i, -1, adj, vis))
                    return true;
            }
        }
        //if for loop ends without returning true. 
        //It doesn't contain a cycle.
        return false;
    }
};