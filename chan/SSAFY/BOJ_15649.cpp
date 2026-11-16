#include <iostream>
#include <vector>
#define FASTIO cin.tie(NULL); cout.tie(NULL); ios::sync_with_stdio(false);
using namespace std;
int N, M;
int picked[9];
bool used[9];
void perm(int depth){
    if(depth == M){
        for (int k = 0; k < M; k++)
            cout << picked[k] << ' ';
        cout << '\n';
        return;
    }
    for(int i = 1; i <= N; i++){
        if(used[i])
            continue;
        used[i] = true;
        picked[depth] = i;
        perm(depth + 1);
        used[i] = false;
    }
}

int main(){
    FASTIO;
    cin >> N >> M;
    perm(0);
}