// Bismillahir Rahmanir Rahim
#include <bits/stdc++.h>
using namespace std;
#define fast                     \
    ios::sync_with_stdio(false); \
    cin.tie(NULL);
#define nl "\n"
#define int long long
#define yes cout << "YES" << nl;
#define no cout << "NO" << nl;
#define vi vector<int>
#define pb push_back
#define f0(i, n) for (int i = 0; i < n; i++)
#define f1(i, n) for (int i = 1; i <= n; i++)
#define Print(x)       \
    for (auto &it : x) \
    cout << it << " "
#define all(x) x.begin(), x.end()

int32_t main()
{
    fast int node, edge, source, destination, e;
    cin >> node >> edge;
    e = edge;
    vector<vector<int>> adj_list;
    while (e--)
    {
        cin >> source >> destination;
        adj_list[source].push_back(destination);
        adj_list[destination].push_back(source); // for undirected graph
    }
    for (auto c : adj_list)
    {
        for (auto u : c)
        {
            cout << u << " ";
        }
        cout << endl;
    }
    return 0;
}