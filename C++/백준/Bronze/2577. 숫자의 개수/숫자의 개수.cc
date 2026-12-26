#include <iostream>
#include <string>
using namespace std;

int answer[10];
int main(){
    int a, b, c, abc;
    cin >> a;
    cin >> b;
    cin >> c;

    abc = a*b*c;

    for(char a : to_string(abc)){
        answer[a-'0']++;
    }
    for(int i = 0; i < 10; i++)
        cout << answer[i] << '\n';
}