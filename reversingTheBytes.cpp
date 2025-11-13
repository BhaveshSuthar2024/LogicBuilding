#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

unsigned int convert(int n){

    vector <string> bytes;

    string ans = "";

    for(int i = 0; i < 4; i++){
        while(ans.length() != 8){
            if(n){
                ans = to_string(n&1) + ans;
                n = n >> 1;
            } else{
                ans = to_string(0) + ans;
            }
        }
        bytes.push_back(ans);
        ans = "";
    }
    
    // printing binary representation after reversing.
    cout << "Binary representation after reversing bytes :- ";
    for(auto i : bytes){
        cout << i << " ";
    } cout << endl;

    int count = 0;
    unsigned int num = 0;

    for(int i = 3; i >= 0; i--){
        for(int j = bytes[i].size() - 1; j >= 0; j--){
            num = num + (bytes[i][j] - '0')*pow(2, count++);
        }
    }

    return num;
}

int main(){

    int n;
    cout << "Enter a Number :- ";
    cin >> n;

    unsigned int ans = convert(n);

    cout << ans << endl;
}