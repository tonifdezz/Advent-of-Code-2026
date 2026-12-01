#include <map>
#include <iostream>
using namespace std;
int main(){
    int n;
    map<int,int> contador;
    while(cin >> n){
        contador[n]++;
    }
    int min1, min2, min3, num1, num2, num3;
    min1 = min2 = min3 = 1e9;
    num1 = num2 = num3 = 0;
    for(auto element: contador){
        if(element.second < min1){
            min3 = min2;
            num3 = num2;
            min2 = min1;
            num2 = num1;
            min1 = element.second;
            num1 = element.first;
        }
        else if(element.second < min2){
            min3 = min2;
            num3 = num2;
            min2 = element.second;
            num2 = element.first;          
        }
        else if(element.second < min3){
            min3 = element.second;
            num3 = element.first;
        }
    }
    cout << num1 * num2 * num3 << endl;
}
