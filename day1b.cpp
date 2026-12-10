#include <bits/stdc++.h>
using namespace std;

void solve(){
    unordered_map<int, int> mapp;
    int t;
    while (cin >> t) {
        if (t < 100 || t >= 1000) {
            break;
        }
        mapp[t]++;
    }
    priority_queue<pair<int,int>,
                vector<pair<int,int>>,
                greater<pair<int,int>>> minHeap;

    for (auto& ele : mapp) {
        minHeap.push({-1 * ele.second, ele.first});

        if (minHeap.size() > 3) {
            minHeap.pop();
        }
    }

    long long multi=1;

    while (!minHeap.empty()) {
        multi*=minHeap.top().second;
        minHeap.pop();
    }
    

    cout << multi;
    return;
}


int main() {
    
    solve();
    return 0;
}