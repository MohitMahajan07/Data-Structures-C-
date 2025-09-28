#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cout << "n, m : ";
    cin >> n >> m;
    int mat[n+1][m+1] = {0};

    for(int i = 0; i < n; i++)
    {
        cout << "Edge : ";
        int u, v;
        cin >> u >> v;
        mat[u][v] = 1;
        mat[v][u] = 1;
    }

    return 0;
}