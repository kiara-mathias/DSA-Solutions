// Build the adjacency list (u → v means u comes before v).
// Fill the indegree array, doing indegree[v]++ for every edge. You can do this in the same loop as step 1.
// Push all indegree 0 nodes into a normal queue.
// BFS: pop a node, record or count it, reduce each neighbour's indegree, and push any neighbour that reaches 0.
// Check: if the number of processed nodes is less than n, there's a cycle.


vector<vector<int>> adj(n);
vector<int> indegree(n, 0);
for (auto &e : edges) {              // e = {u, v} meaning u -> v
    adj[e[0]].push_back(e[1]);
    indegree[e[1]]++;
}

queue<int> q;
for (int i = 0; i < n; i++)
    if (indegree[i] == 0) q.push(i);

vector<int> order;
while (!q.empty()) {
    int u = q.front(); q.pop();
    order.push_back(u);
    for (int v : adj[u])
        if (--indegree[v] == 0) q.push(v);
}

bool hasCycle = order.size() < n;
