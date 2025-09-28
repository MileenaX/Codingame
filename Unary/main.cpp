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
    string message;
    getline(cin, message);

    // Write an answer using cout. DON'T FORGET THE "<< endl"
    // To debug: cerr << "Debug messages..." << endl;
    string strBinCode;
    string answer;
    for (int j=0; j<message.size();j++){
        string charBinCode="0000000";
        int code = (int)message[j];
        int i = 0;
        while (code)
        {
            if((code % 2) == 0){
               charBinCode[i] = '0'; 
            }else if((code % 2) == 1){
                charBinCode[i] = '1';
            }
            code /= 2;
            i++;

        }
        reverse(charBinCode.begin(), charBinCode.end());
        strBinCode += charBinCode;
  
    }

    int i = 0;
    while (i < strBinCode.size()){
        if(strBinCode[i]=='1'){
            answer += "0 0";        
        } else if(strBinCode[i]=='0'){
            answer += "00 0";
        }
        i++;
        while(strBinCode[i]==strBinCode[i-1]){
            answer += '0';
            i++;
        }
        if(i!=(strBinCode.size())){
            answer += ' ';
        }
        
    }   
 
    cout << answer << endl;
} 