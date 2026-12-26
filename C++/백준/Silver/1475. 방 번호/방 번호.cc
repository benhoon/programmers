#include <iostream>
using namespace std;

int answer[10];
int main(){
    int N, t, max;
    cin >> N;

    while(N > 0){
        answer[N%10]++;
        N /= 10;
    }
    if((answer[6] + answer[9]) % 2 != 0)
        t = (answer[6] + answer[9]) / 2 + 1;
    else
        t = (answer[6] + answer[9]) / 2;
    answer[6] = t;

    max = answer[0];
    for(int i = 1; i < 9; i++){
        max = max < answer[i] ? answer[i] : max;
    }
    cout << max;
}