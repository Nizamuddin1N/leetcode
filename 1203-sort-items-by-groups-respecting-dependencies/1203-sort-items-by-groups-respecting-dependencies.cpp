class Solution {
public:
    vector<int> toposort(vector<vector<int>>&graph, vector<int>&indegree){
        vector<int>order;
        queue<int>q;
        int n = graph.size();
        for(int i=0; i<n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int node = q.front();
            q.pop();
            order.push_back(node);
            for(int neigh:graph[node]){
                indegree[neigh]--;
                if(indegree[neigh] == 0){
                    q.push(neigh);
                }
            }
        }
        if(order.size() != n){
            return {};
        }
        return order;

    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0; i<n; i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }
            //for items
            vector<vector<int>>graph1(n);
            vector<int>indegree1(n, 0);

            //for group
            vector<vector<int>>graph2(m);
            vector<int>indegree2(m, 0);

            vector<unordered_set<int>>groupEdges(m);
            for(int i=0; i<n; i++){
                for(int prev : beforeItems[i]){
                    graph1[prev].push_back(i);
                    indegree1[i]++;
                    int g1 = group[prev];
                    int g2 = group[i];

                    if(g1 != g2 && groupEdges[g1].insert(g2).second){
                        graph2[g1].push_back(g2);
                        indegree2[g2]++;
                    }
                }
            }

            vector<int>itemsorder = toposort(graph1, indegree1);
            if(itemsorder.empty()){
                return {};
            }
            vector<int>grouporder = toposort(graph2, indegree2);
            if(grouporder.empty()){
                return {};
            }
                    vector<vector<int>> itemsInGroup(m);

            for (int item : itemsorder) {
                itemsInGroup[group[item]].push_back(item);
            }

            // Emit groups in topological order.
            vector<int> ans;

            for (int g : grouporder) {
                for (int item : itemsInGroup[g]) {
                    ans.push_back(item);
                }
            }

            return ans;
        // //making graph for condition -- beforeItems
        // vector<int>indegree(n, 0);
        // vector<vector<int>>graph1(n);
        // for(int i=0; i<n; i++){
        //     for(int j=0; j<beforeItems[j].size(); j++){
        //         graph1[beforeItems[i][j]].push_back(i);
        //         indegree[i]++;
        //     }
        // }
        // //making graph for group;
        // vector<vector<int>>graph2(m+1);
        // for(int i=-1; i<m; i++){
        //     for(int j=0; j<group.size(); j++){
        //         if(group[j] == i){
        //             graph2[i].push_back(j);
        //         }
        //     }
        // }
        // queue<int>q;
        // vector<int>order;
        // for(int i=0; i<n; i++){
        //     if(indegree[i] == 0){
        //         q.push(i);
        //     }
        // }
        // while(!q.empty()){
        //     int node = q.front();
        //     q.pop();
        //     order.push_back(node);
        //     for(int neigh:graph[node]){
        //         indegree[neigh]--;
        //         if(indegree[neigh] == 0){
        //             q.push(neigh);
        //         }
        //     }
        // }

    }
};