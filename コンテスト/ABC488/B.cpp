#include <bits/stdc++.h>
using namespace std;

int main()
{
    string S;
    cin >> S;

    string T;
    set<char> ch; 
    for(int i = 0; i < S.size(); i++){
        if(!ch.count(S[i])){
            T.push_back(S[i]);
            ch.insert(S[i]);
        }
    }
    cout << T << endl;
}