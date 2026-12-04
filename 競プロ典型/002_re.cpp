#include <bits/stdc++.h>
using namespace std;

bool judge(const string &s){
    int N = s.size();
    int correct = 0;
    for(int i = 0;i < N; i++){
        if(s[i] == '('){
            correct++;
        }else{
            correct--;
        }
        if(correct < 0){
            return false;
        }
    }

    return (correct == 0)? true : false;
}


int main() {
    int N;
    cin >> N;

    for(int bit = 0; bit < (1 << N); bit++){
        string s= "";
        for(int i = N - 1; i >= 0; i--){//左から順に詰めていく
            s.push_back(((bit >> i) & 1) ? ')' : '(');
        }
        if(judge(s)){
            cout << s << endl;
        }
    }
    
}