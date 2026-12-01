#include <iostream>
#define FASTIO cin.tie(NULL); cout.tie(NULL); ios::sync_with_stdio(false);
using namespace std;
int N, M;
int picked[8];
void comb(int depth, int start){
    if(depth == M){
        for(int i = 0; i < M; i++)
            cout << picked[i] << ' ';
        cout << '\n';
        return;
    }
    for(int i = start; i <= N; i++){
        picked[depth] = i;
        comb(depth + 1, i + 1);
    }
}

int main(){
    FASTIO;
    cin >> N >> M;
    comb(0, 1);
}