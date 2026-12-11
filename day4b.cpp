#include <bits/stdc++.h>
using namespace std;

void solve()
{
    vector<string> mpp;
    string strr;
    string str;
    while (getline(cin, str))
    {
        if (str.empty())
        {
            break;
        }

        strr+=str;
    }
    mpp.emplace_back(strr);
    int count =0;

    for (int i = 0; i < mpp.size(); i++)
    {
        int r = 0;
        int len = 0;
        while (r < mpp[i].size())
        {
            int jump = r + 1;
            vector<char> arr(jump, '?');
            int brak=0;
            for (int j = 0; j < mpp[i].size(); j+=jump)
            {
                for(int k=j; k<j+jump && k< mpp[i].size();k++){
                    
                    if(arr[k-j]=='?'){
                        arr[k-j]=mpp[i][k];
                    }
                    else if(mpp[i][k]=='?'){
                        continue;
                    }
                    else if(arr[k-j]==mpp[i][k]){
                        continue;
                    }
                    else{
                        brak=1;
                        break;
                    }
                }
                if(brak==1){
                    break;
                }
                
                
                
            }
            if(brak==0){
                len=r+1;
                break;
            }
            r++;
        }
        cout << len << endl;
        count+=len;
    }
    cout << count;
}

int main()
{

    solve();
    return 0;
}