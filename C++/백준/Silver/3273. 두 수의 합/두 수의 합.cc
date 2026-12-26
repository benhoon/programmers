#include <iostream>
using namespace std;

int main(){
    int n, a[100000], x, answer = 0;
    cin >> n;
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }
    cin >> x;
    int* occur = new int[x+1];
    for(int i=0; i< x+1; i++){
        occur[i] = 0;
    }

    for(int i = 0; i<n; i++){
        if(a[i] >= x)
            continue;
        if(occur[x - a[i]])
            answer++;
        occur[a[i]]++;
    }
    cout << answer;
    delete[] occur;
}