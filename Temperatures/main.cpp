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
    int n; // the number of temperatures to analyse
    cin >> n; cin.ignore();
    int temps[n];
    for (int i = 0; i < n; i++) {
        int t; // a temperature expressed as an integer ranging from -273 to 5526
        cin >> t; cin.ignore();
        temps[i] = t;
    }
    int minimalT = temps[0];
    for (int i = 1; i < n; i++) {
        if (abs(temps[i]) < abs(minimalT)) {
            minimalT = temps[i];        
        } else if (abs(temps[i]) == abs(minimalT)) {
            if (temps[i] != minimalT) {
                minimalT = abs(temps[i]);        
            }
        }
    }

    // Write an action using cout. DON'T FORGET THE "<< endl"
    // To debug: cerr << "Debug messages..." << endl;

    cout << minimalT << endl;
}