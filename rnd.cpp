#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <random>

#pragma GCC optimize ("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

using namespace std;

using ll = long long;

const int K = 5e4;
const int N = 1e5;

int main() {
    ios_base::sync_with_stdio(false);
    cout.tie(0);
    cin.tie(0);

    srand(time(NULL));

    int mx = 0;

    for (int i = 0; i < K; i++) {
        set<int> st;

        int rnd = rand() % N + 1;

        for (int j = 0; j < N; j++) {
            int tmp = rand() % N + 1;
            st.insert(gcd(rnd, tmp));
        }

        mx = max(mx, (int)st.size());

        cout << i << ' ' << mx << endl;
    }

    cout << mx;

    return 0;
}