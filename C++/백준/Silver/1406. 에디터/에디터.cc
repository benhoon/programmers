#include <iostream>
#include <list>
using namespace std;

int main(){
    string str;
    cin >> str;
    list<char> L = {};
    int chk = 0;
    for(auto s : str){
        L.push_back(s);
        chk++;
    }
    list<char>::iterator t = L.end();

    int M;
    cin >> M;
    char I, c;

    for (int i = 0; i < M; i++){
        int N = L.size();
        cin >> I;
        if(I == 'P') {
            cin >> c;
            L.insert(t,c);
            chk++;
        }
        else if (I == 'L' && chk != 0){
            t--; chk--;
        }
        else if (I == 'D' && chk != N){
            t++; chk++;
        }
        else if (I == 'B' && chk != 0){
            t--;t = L.erase(t);chk--;
        }
    }
    for(auto s : L) {
        cout << s;
    }
}