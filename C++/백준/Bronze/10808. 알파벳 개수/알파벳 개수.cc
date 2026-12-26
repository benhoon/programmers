#include <iostream>
using namespace std;

void find_alphabet(string s, int answer[]){
    char alphabet[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    int idx = s.length();
    for (int i = 0; i < idx; i++){
        for (int j = 0; j < 26; j++){
            if(s[i] == alphabet[j]){
                answer[j]++;
            }
        }
    }
}

int main(){
    int answer[26] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 ,0 ,0 ,0 ,0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    string s;
    cin >> s;
    find_alphabet(s, answer);
    for (int i = 0; i < 26; i++){
        cout << answer[i] << " ";
    }
}