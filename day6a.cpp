#include <bits/stdc++.h>
using namespace std;


void solve(){
    unordered_map<int,set<int>> mpp;
    string str;
    while (getline(cin, str)){
        if (str.empty()){
            break;
        }
        int l=-1;
        int num;
        set<int> numset;
        for(int i=0;i<str.size();i++){
            if(str[i]=='-'){
                num= stoi(str.substr(0,i));
                l=i;
            }
            if(str[i]==','){
                int temp=stoi(str.substr(l+1,i-l-1));
                numset.insert(temp);
                l=i;
            }
            if(i==str.size()-1){
                int temp=stoi(str.substr(l+1,i-l));
                numset.insert(temp);
            }
        }
        mpp[num]=numset;
    }
    for (const auto& [num, numset] : mpp){
        for(int a: numset){
            mpp[a].insert(num);
        }
    }
    // while (mpp.size()>1){
    //     unordered_map<int,set<int>> mppp=mpp;
    //     for (const auto& [num, numset] : mpp){
    //         if(numset.size()==2 || numset.size()==3){
    //             for (int value : numset) {
    //                 mppp[value].erase(num);
    //             }
    //             mppp.erase(num);
    //         }
    //     }
    //     mpp=mppp;
    // }

    // for (const auto& [num, numset] : mpp) {
    // cout << num;
    // }

    while (mpp.size() > 1) {
    unordered_map<int, set<int>> mppp = mpp;
    vector<int> removeNodes;

    // Identify boundary nodes
    for (const auto& [num, numset] : mpp) {
        if (numset.size() == 2 || numset.size() == 3) {
            removeNodes.push_back(num);
        }
    }

    if (removeNodes.empty()) break;

    // Remove connections
    for (int num : removeNodes) {
        for (int value : mpp[num]) {
            mppp[value].erase(num);
        }
        mppp.erase(num);
    }

    mpp = mppp;
}

for (const auto& [num, numset] : mpp) {
    cout << num << endl;
}


}

// the final answer of the question is last element printed:
// i am not sure how it worked, but it worked :)

int main()
{
    solve();
   return 0;
}