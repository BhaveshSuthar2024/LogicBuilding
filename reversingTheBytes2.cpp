#include <iostream>
using namespace std;

int solve(int n){

    unsigned int byte1 = n << 24;
    unsigned int byte2 = n << 8;
    unsigned int byte3 = n >> 8;
    unsigned int byte4 = n >> 24;

    
}

int main(){

    int n;
    cout << "Enter a number :- ";
    cin >> n;

    int ans = solve(n);

}