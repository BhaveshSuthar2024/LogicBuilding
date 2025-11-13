#include <iostream>
using namespace std;

int solve(unsigned int n){

    unsigned int byte1 = (n & 0x000000FF) << 24;
    unsigned int byte2 = (n & 0x0000FF00) << 8;
    unsigned int byte3 = (n & 0x00FF0000) >> 8;
    unsigned int byte4 = (n & 0xFF000000) >> 24;

    unsigned int reversed = byte1 | byte2 | byte3 | byte4;

    return reversed;
}

int main(){

    unsigned n;
    cout << "Enter a number :- ";
    cin >> n;

    unsigned int ans = solve(n);

    cout << ans << endl;
}
