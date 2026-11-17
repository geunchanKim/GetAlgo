#include <iostream>
#include <vector>
#include <string>
#include <set>
#define FASTIO cin.tie(NULL); cout.tie(NULL); ios::sync_with_stdio(false);
using namespace std;
string num;
int total_cnt, maxi;
set<string> visited[11];
void dfs(int cnt){
    if(visited[cnt].count(num))
        return;
    visited[cnt].insert(num);
    if(cnt == total_cnt){
        if(stoi(num) > maxi)
            maxi = stoi(num);
        return;
    }
    for(int i = 0; i < num.length(); i++){
        for(int j = i + 1; j < num.length(); j++){
            swap(num[i], num[j]);
            dfs(cnt + 1);
            swap(num[i], num[j]);
        }
    }
}

int main(){
    FASTIO;
    int T;
    cin >> T;
    for(int t = 0; t < T; t++){
        cin >> num >> total_cnt;
        for (int i = 0; i <= 10; i++) 
            visited[i].clear();
        maxi = 0;
        dfs(0);
        cout << '#' << t + 1 << ' ' << maxi << '\n';
    }
}