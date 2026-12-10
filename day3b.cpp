#include <bits/stdc++.h>
using namespace std;

void solve()
{
    vector<string> mpp;
    string str;
    while (getline(cin, str))
    {
        if (str.empty())
        {
            break;
        }
        mpp.emplace_back(str);
    }
    int rows = mpp.size();
    if (rows == 0)
        return;

    int cols = mpp[0].size();

    long long count = 0;
    for (int i = 0; i < mpp.size(); i++)
    {
        int l = 0;
        for (l = 0; l < mpp[i].length(); l++)
        {
            if (mpp[i][l] == '#')
            {
                for (int j = i; j < mpp.size(); j++)
                {
                    for (int r = 0; r < mpp[i].length(); r++)
                    {
                       if (mpp[j][r] != '#')
                        continue;

                    
                    if (j == i && r <= l)
                        continue;

                    int dr = j - i;
                    int dc = r - l;

                    int r3 = i - dc;
                    int c3 = l + dr;

                    int r4 = j - dc;
                    int c4 = r + dr;

                    if (r3 < 0 || r3 >= rows ||
                        c3 < 0 || c3 >= cols ||
                        r4 < 0 || r4 >= rows ||
                        c4 < 0 || c4 >= cols)
                        continue;

                    // Check remaining two corners
                    if (mpp[r3][c3] == '#' &&
                        mpp[r4][c4] == '#')
                    {
                        count++;
                    } 
                   }
                }
            }
        }
    }
    std::cout << count/2;
}

int main()
{

    solve();
    return 0;
}