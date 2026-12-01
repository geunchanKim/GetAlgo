#include <iostream>
#include <vector>
#define FASTIO cin.tie(NULL); cout.tie(NULL); ios::sync_with_stdio(false);
using namespace std;

int T, N, K, cnt;
vector<int> ary;

void solve(int idx, int sum){
    if(idx == N){
        if(sum == K)
            cnt++;
        return;
    }
    solve(idx + 1, sum + ary[idx]);
    solve(idx + 1, sum);
}

int main(){
    FASTIO;
    cin >> T;
    for(int t = 0; t < T; t++){
        cin >> N >> K;
        ary.resize(N);
        cnt = 0;
        for(int i = 0; i < N; i++)
            cin >> ary[i];
        solve(0, 0);
        cout << '#' << t + 1 << ' ' << cnt << '\n';
    }
}