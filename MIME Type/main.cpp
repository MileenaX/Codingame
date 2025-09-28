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
    int n; // Number of elements which make up the association table.
    cin >> n; cin.ignore();
    int q; // Number Q of file names to be analyzed.
    cin >> q; cin.ignore();
    unordered_map<string, string> extmtArr;
    for (int i = 0; i < n; i++) {
        string ext; // file extension
        string mt;// MIME type.
        cin >> ext >> mt; cin.ignore();
        transform(ext.begin(), ext.end(), ext.begin(), ::tolower);
        extmtArr[ext] = mt;
    }
    for (int i = 0; i < q; i++) {
        string fname;
        getline(cin, fname); // One file name per line.
        int pos = fname.rfind('.');
        if (pos != string::npos){
            string ext = fname.substr(pos+1);
            transform(ext.begin(), ext.end(), ext.begin(), ::tolower);
            if (extmtArr.count(ext)){
                cout << extmtArr[ext] << endl;
                continue;
            }                        
        } 
        cout << "UNKNOWN" << endl;
    }
}