class Solution {
public:
    
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
    int n;
    vector<int> indeg,vis;
    vector<vector<int>> g;
        n = numCourses;
        indeg.assign(n,0);
        vis.assign(n,0);
        g.assign(n,vector<int>());
        int e = prerequisites.size();
        for(int i = 0; i<e; i++){
            int u =prerequisites[i][0];
            int v = prerequisites[i][1];
            g[v].push_back(u);
            indeg[u]++;
        }
        
        queue<int> q;
        for(int i = 0; i < n; i++){
            if(indeg[i] == 0){
                q.push(i);
                
            }
        }
 
        vector<int> topo;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            topo.push_back(curr);
            for(int v : g[curr] ){
                indeg[v] --;
                if(indeg[v] == 0){
                    q.push(v);
                }
            }
        }   

        if(topo.size() != n){
            return false;

        }else{
            return true;
        } 
    }
    
};