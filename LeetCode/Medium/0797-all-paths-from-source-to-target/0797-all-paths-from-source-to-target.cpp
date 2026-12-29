class Solution {
public:
    void dfs(vector<vector<int>>& graph,vector<vector<int>>& ans,vector<int>& curr,int i){
        if(curr.back()==graph.size()-1){
            ans.push_back(curr);
            return;
        }
        if(graph[i].size()==0){
            return;
        }
        for(int j=0;j<graph[i].size();j++){
            curr.push_back(graph[i][j]);
            dfs(graph,ans,curr,graph[i][j]);
            curr.pop_back();
        }
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ans;
        vector<int> curr;
        curr.push_back(0);
        dfs(graph,ans,curr,0);
        return ans;
    }
};