#include <bits/stdc++.h>
using namespace std;

long long a(long long n, long long btn){
if(n==0){
    return btn;
}
else{
    return (n*10+btn);
}
}
long long starA(long long n, long long btn){
    return(n*btn);
}
long long slashA(long long n,long long btn){
    return(n/btn);
}
long long aArrowb(long long n, long long a, long long b){
    string digits = to_string(n);
    for(char& digit : digits){
        if(digit == '0' + a){
            digit = '0' + b;
        }
    }
    return stoll(digits);
}
long long octt(long long n){
    stringstream ss;
    ss << oct << n;
    return stoll(ss.str());
}
long long bksp(long long n){
    n=n/10;
    return n;
}

long long decode(string s ,long long n){
    if(s[0]=='a'){
        long long ap=s[5]-'0';
        return a(n,ap);
    }
    else if(s[0]=='m'){
        long long a=s[5]-'0';
        return starA(n,a);
    }
    else if(s[0]=='d'){
        long long a=s[5]-'0';
        return slashA(n,a);
    }
    else if(s[0]=='o'){
        return octt(n);
    }
    else if(s[0]=='b'){
        return bksp(n);
    }
    else if(s[0]=='e'){
        long long a=s[5]-'0';
        long long b=s[7]-'0';
        return aArrowb(n,a,b);
    }
    else{
        return n;
    }
}

void solve()
{
    vector<string> mpp;
    mpp.emplace_back("z");
    string str;
    getline(cin, str);
    int l=-1;
   int r=-1;
    for(int i=0; i<str.length(); i++){
        if(str[i]=='['){
            l=i;
        }
        if(str[i]==']'){
            r=i;
        }
        if(l>=0 && r>=0 && r>l){
            int len=r-l;
            if(len==2){
                string s=string("apnd:") + str[l+1];
                mpp.emplace_back(s);
                l=-1;
                r=-1;
            }
            else if(len==3){
                if(str[l+1]=='*'){
                    string s=string("mult:") + str[l+2];
                    mpp.emplace_back(s);
                    l=-1;
                r=-1;
                }
                else if(str[l+1]=='/'){
                    string s=string("divd:") + str[l+2];
                    mpp.emplace_back(s);
                    l=-1;
                r=-1;
                }
            }
            else if(len==4){
                string s="octt";
                mpp.emplace_back(s);
                l=-1;
                r=-1;
            }
            else if(len==5){
                if(str[l+1]=='b'){
                    string s="bksp";
                    mpp.emplace_back(s);
                    l=-1;
                r=-1;
                }
                else{
                    string s=string("erow:")+str[l+1]+':'+str[l+4];
                    mpp.emplace_back(s);
                    l=-1;
                r=-1;
                }
            }
        }
    }
    set<long long> outputs={0};
    long long total = 0;
    set<long long> prevValue={0};
    while(!prevValue.empty()){
        set<long long> currentValue;
        for(long long value : prevValue){
            for(int k=0; k<mpp.size();k++){
                long long output=decode(mpp[k], value);
                if(output<10000 && outputs.find(output)==outputs.end()){
                    currentValue.insert(output);
                }
            }            
        }
        outputs.insert(currentValue.begin(), currentValue.end());
        prevValue = currentValue;
    }
    for( long long num: outputs){
        total += num;
    }
    cout << total;
}



int main()
{
    solve();
   return 0;
}