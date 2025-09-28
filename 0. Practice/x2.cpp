#include <iostream>
#include <vector>
#include <map>
#include <set>
using namespace std;

// Function to perform Depth First Search (DFS)
void dfs(int node, map<int, vector<int>>& graph, set<int>& visited, int& edge_count, int& vertex_count) 
{
    visited.insert(node);
    vertex_count++; // Increment vertex count
    for (int neighbor : graph[node]) 
    {
        edge_count++; // Count each edge traversal
        if (visited.find(neighbor) == visited.end()) 
        {
            dfs(neighbor, graph, visited, edge_count, vertex_count);
        }
    }
}

int main() 
{
    int N;
    cin >> N;

    map<pair<int, int>, int> point_to_id;
    map<int, vector<int>> graph;

    int id = 0;

    // Read input and construct graph
    for (int i = 0; i < N; i++) 
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        pair<int, int> p1 = {x1, y1};
        pair<int, int> p2 = {x2, y2};

        // Assign unique IDs to endpoints
        if (point_to_id.find(p1) == point_to_id.end()) point_to_id[p1] = id++;
        if (point_to_id.find(p2) == point_to_id.end()) point_to_id[p2] = id++;

        int id1 = point_to_id[p1];
        int id2 = point_to_id[p2];

        // Add edges to the graph
        graph[id1].push_back(id2);
        graph[id2].push_back(id1);
    }

    set<int> visited;
    int closed_figures = 0;

    // Traverse all connected components
    for (auto& node : graph) 
    {
        if (visited.find(node.first) == visited.end()) 
        {
            int edge_count = 0;
            int vertex_count = 0;

            dfs(node.first, graph, visited, edge_count, vertex_count);

            // Each edge is counted twice (undirected graph)
            edge_count /= 2;

            // Check if the component forms a closed figure
            if (edge_count == vertex_count) closed_figures++;
        }
    }

    cout << closed_figures << endl;
    return 0;
}
