#include <bits/stdc++.h>
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(0),cin.tie(0)

void XuLy()
{
    map<int, int> MAP;
    int n;
    cin >> n;
    int a[n + 1];
    vector<int> v;
    for(int i = 1; i <= n; ++i)
    {
        cin >> a[i];
        MAP[a[i]]++;
    }
    for(auto i : MAP)
    {
        v.push_back((int)i.second);
    }
    cout << *max_element(v.begin(), v.end());
}

int main()
{

    FAST_IO;
    XuLy();
    return 0;
}
