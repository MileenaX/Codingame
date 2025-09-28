#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Auto-generated code below aims at helping you parse
 * the standard input according to the problem statement.
 **/
int main()
{
    int L;
    cin >> L; cin.ignore();
    int H;
    cin >> H; cin.ignore();
    string T;
    getline(cin, T);   
    string *ascii = new string[H];
    string *answer = new string[H];
    int code;
    for (int i = 0; i < H; i++) {
        string ROW;
        getline(cin, ROW);
        ascii[i] = ROW;
    }
    for (int i = 0; i < T.size(); i++) {
        if ((int)T[i] > 64 && (int)T[i] < 91) {
             code = (int)T[i] - 65;
        } else if ((int)T[i] > 96 && (int)T[i] < 123) {
            code = (int)T[i] - 97;
        } else {
            code = 26;
        }
        for (int h = 0; h < H; h++) {          
               answer[h] += ascii[h].substr(code*L, L);            
        }
        
    }   
    for(int h = 0; h < H; h++) {
        cout << answer[h] << endl;
    }        
}