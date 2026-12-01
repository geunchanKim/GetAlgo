#include <iostream>
#include <vector>
#define FASTIO cin.tie(NULL); cout.tie(NULL); ios::sync_with_stdio(false);
using namespace std;
int N, cnt;
int pos[10];

bool canPlace(int row, int c){
    for(int r = 0; r < row; r++){
        if(pos[r] == c)
            return false;
        if(abs(pos[r] - c) == row - r)
            return false;
    }
    return true;
}

void dfs(int row){
    if(row == N){
        cnt++;
        return;
    }
    for(int c = 0; c < N; c++){
        if (canPlace(row, c)){
            pos[row] = c;
            dfs(row + 1);
        }
    }
}

int main(){
    FASTIO;
    int T;
    cin >> T;
    for(int t = 0; t < T; t++){
        cin >> N;
        cnt = 0;
        dfs(0);
        cout << '#' << t + 1 << ' ' << cnt << '\n';
    }
}