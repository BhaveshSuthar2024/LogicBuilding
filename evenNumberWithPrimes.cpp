#include <iostream>
#include <vector>
using namespace std;

void findPrimes(int n, vector <int > &primes){

    vector <bool > isPrime(n + 1, true);

    isPrime[0] = isPrime[1] = false;

    for(int i = 2; i*i <= n; i++){

        if(isPrime[i]){

            for(int j = i*i; j <= n; j = j+i){
                isPrime[j] = false;
            }
        }
    }

    for(int i = 2; i < isPrime.size(); i++){
        if(isPrime[i]) primes.push_back(i);
    }
}

void printPairs(vector <int > &primes, int n){

    int i = 0, j = primes.size() - 1;

    while(i <= j){
        if(primes[i] + primes[j] == n){
            cout << primes[i] << " , " << primes[j] << endl;
            i++;
            j--;
        }else if(primes[i] + primes[j] < n){
            i++;
        }else{
            j--;
        }
    }
}

int main(){

    int n;
    cout << "Enter the value of even number :- ";
    cin >> n;

    vector <int > primes;

    findPrimes(n, primes);

    printPairs(primes, n);

    return 0;
}