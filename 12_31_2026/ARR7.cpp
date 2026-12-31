#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

#define FAST_IO ios_base::sync_with_stdio(0),cin.tie(0)

template<typename T>
inline T AddMod(T a, T b, T c = 1000000007){
    return ((a % c) + (b % c)) % c;
}

template<typename T>
inline T MulMod(T a, T b, T c = 1000000007) // a * b % M
{
    if (b == 0)
        return 0;

    T t = MulMod(a, b / 2, c) % c;

    if (b & 1)
        return (AddMod(t, t, c) + a % c) % c;
    else
        return AddMod(t, t, c);
}

template<typename T>
inline T PowMod(T a, T b, T c = 1000000007){
    if(b == 0)
        return 1LL;

    T half = PowMod(a, b / 2, c) % c;
    half = MulMod(half, half, c);

    if(b & 1) return MulMod(half, a, c);
    else return half;
}

ll MAX(ll a, ll b){
    return (a > b ? a : b);
}

void XuLy(){
    int n; cin >> n;
    ll a[n + 1], Max = -1000000000000000000;

    for(int i = 1; i <= n; ++i){
        cin >> a[i];

        if(a[i] < 0)
            a[i] *= -1LL;
    }

    sort(a + 1, a + n + 1);
    a[0] = 0LL;

    for(int i = 1; i <= n; ++i){
        ll ans1 = PowMod(a[i], 2LL);
        ll ans2 = PowMod(a[i - 1], 2LL);
        ll sum = 0LL;
        sum += ans1 + ans2;
        Max = MAX(Max, sum);
    }
    cout << Max;
}

int main(){
    FAST_IO;
    XuLy();
    return 0;
}
