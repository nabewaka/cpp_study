#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long a, b;
    cin >> a >> b;

    int ans = 0;

    if(2*a <= b){
        ans = -1;
    }else{
        int count = 1;
        long long left = 2*a - b; 
        while(left < a){
            left *= 2;
            count++;
        }
        ans = count;
    }

    cout << ans << endl;

}