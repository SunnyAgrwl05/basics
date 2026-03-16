 
// sum of prime numbers from 1 to n (input : n=10, sum=17);
// 2 <= n <= 500;
#include <iostream>
#include <cmath>
using namespace std;
// prime number check function
bool isprime(int num){
    if(num<2) return false;
    for(int i=2; i<=sqrt(num); i++)
{
    if(num%i==0) return false;
}
   return true;
}
int main(){
    int n;
    cin >> n;
    int sum = 0;
    for(int i=2; i<=n; i++){
        if(isprime(i)){
            sum+=i;
        }
    }
    cout<< sum << endl; 
    return 0;

}