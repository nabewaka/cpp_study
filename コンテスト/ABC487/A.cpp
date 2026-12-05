#include <bits/stdc++.h>
using namespace std;

int main()
{
    float A;
    int B;
    cin >> A >> B;

    if(A*2.54 < B){
        cout << 'B' << endl;
    }else{
        cout << 'A' << endl;
    }
}