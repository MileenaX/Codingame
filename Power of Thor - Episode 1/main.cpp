#include iostream
#include string
#include vector
#include algorithm

using namespace std;


  Auto-generated code below aims at helping you parse
  the standard input according to the problem statement.
  ---
  Hint You can use the debug stream to print initialTX and initialTY, if Thor seems not follow your orders.
 
int main()
{
    int lightX;  the X position of the light of power
    int lightY;  the Y position of the light of power
    int initialTX;  Thor's starting X position
    int initialTY;  Thor's starting Y position
    cin  lightX  lightY  initialTX  initialTY; cin.ignore();
    int currentTX =  initialTX; Текущеаяпкоордината ХоТ ра
    int currentTY =  initialTY; Текущеаяпкоордината ХН
    
     game loop
    while (1) {
        int remainingTurns;  The remaining amount of turns Thor can move. Do not remove this line.
        cin  remainingTurns; cin.ignore();
        string directionY = ;
        string directionX = ;
         Write an action using cout. DON'T FORGET THE  endl
         To debug cerr  Debug messages...  endl;
        if(lightY  currentTY) {
            directionY = N;
            currentTY--;    
        }
        else if(lightY  currentTY) {
            directionY = S;
            currentTY++;    
        }
        if(lightX  currentTX) {
            directionX = E;
            currentTX++;    
        }
        else if(lightX  currentTX) {
            directionX = W;
            currentTX--;    
        }
        
        cout  directionY  directionX  endl;
         A single line providing the move to be made N NE E SE S SW W or NW
        
    }
}