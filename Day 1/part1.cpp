#include <map>
#include <iostream>
using namespace std;
int main(){
    int n;
    map<int,int> contador;
    while(cin >> n){
        contador[n]++;
    }
    int max1, max2, max3, num1, num2, num3;
    max1 = max2 = max3 = num1 = num2 = num3 = 0;
    for(auto element: contador){
        if(element.second > max1){
            max3 = max2;
            num3 = num2;
            max2 = max1;
            num2 = num1;
            max1 = element.second;
            num1 = element.first;
        }
        else if(element.second > max2){
            max3 = max2;
            num3 = num2;
            max2 = element.second;
            num2 = element.first;          
        }
        else if(element.second > max3){
            max3 = element.second;
            num3 = element.first;
        }
    }
    cout << num1 * num2 * num3 << endl;
}
