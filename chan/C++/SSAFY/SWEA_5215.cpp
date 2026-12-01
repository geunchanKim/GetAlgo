#include <iostream>
#include <vector>
#define FASTIO cin.tie(NULL); cout.tie(NULL); ios::sync_with_stdio(false);
using namespace std;
int N, L, maxi;
vector<int> score;
vector<int> kcal;

void dfs(int level, int taste, int cal){
    if(cal > L)
        return;
    if(level == N){
        if(maxi < taste)
            maxi = taste;
        return;
    }
    dfs(level + 1, taste + score[level], cal + kcal[level]);
    dfs(level + 1, taste, cal);
}

int main(){
    FASTIO;
    int T;
    cin >> T;
    for(int t = 0; t < T; t++){
        cin >> N >> L;
        score.resize(N);
        kcal.resize(N);
        maxi = 0;
        for(int i = 0; i < N; i++){
            cin >> score[i];
            cin >> kcal[i];
        }
        dfs(0, 0, 0);
        cout << '#' << t + 1 << ' ' << maxi << '\n';
    }
}