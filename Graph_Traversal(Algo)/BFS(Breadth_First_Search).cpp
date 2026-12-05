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
bool vis[100001];
vector<vector<int>>adj_list;

void BFS(int src)
{
    vis[src] = true;
    queue<int> q;
    q.push(src);
    while (!q.empty())
    {
        int x = q.front();
        cout<<x<<"-"<<">"
        q.pop();
        for (auto c : adj_list[x])
        {
            if (!vis[c])
            {
                q.push(c);
            }
        }
    }
}

int32_t main()
{
    fast

    int n, e, a, b,source;
    cin >> n >> e;
    while (e--)
    {
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    cin>>source;
    BFS(source);

    return 0;
}
