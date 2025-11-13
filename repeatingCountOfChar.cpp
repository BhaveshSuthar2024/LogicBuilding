#include <iostream>
#include <map>
using namespace std;

string formatStr(string &str){

    map <char, int> count;
    string ans = "";

    for(int i = 0; i < str.size(); i++){
        count[str[i]]++;
    }

    for(auto i : count){
        ans += i.first;
        ans += to_string(i.second);
    };

    return ans;
}

int main(){

    string str;
    cout << "Enter a String :- ";
    getline(cin, str);

    string formattedStr = formatStr(str);

    cout << formattedStr << endl;

    return 0;
}