#include<iostream>
using namespace std;
class thegame{
private:
char ticboard[3][3];
char byplayer;
char theturn;
char firstplayer,secondplayer;
public:
thegame(char ticboard[3][3]){
    ticboard=ticboard;
}
void  drawboard(){
for(int i=0;i<3;i++){
    cout<<" ";
    for(int j=0;j<3;j++){
      cout<< ticboard[i][j];
       if(j<2){ 
        cout<<"  |  ";
       }
    }cout<<endl;
    if(i<2){
        cout<<"---+----+---";
    }cout<<endl;
}
}
void welcomepage(){
    cout<<"          WELCOME TO ABENI TIC TAC TOE GAME LET'S PLAY TOGETHER \n";
    cout<<"       played by two people enjoy it for free \n\n\n";
    thegame::drawboard();
    cout<<"\n\n                    INSTRUCTION \n";
    cout<<"      choose any character from X  and O \n";
    

cin>>firstplayer>>secondplayer;
//let's say the first entered is O .then ...the turn must be switch for the x player
theturn=firstplayer;



}
bool achievement(){
    for(int i=0;i<3;i++){
        if(ticboard[i][0]==ticboard[i][1]==ticboard[i][2]){
            cout<<"congratulations  player : "<<firstplayer[i][0];
return true;
        }
    }
//that means only we can move for ward by the next iteration


            /*
   X |    |
 ---+----+---
  X  |   O |
 ---+----+---
X   |  O  |
            
            
            
            */
//how can I check wether the game is over or not ?okay let me just simulate How I am trying to solve the problem with natural view 
//first step I am taking the board and just looking every block and first condition I am checkign is  .yea then if the char filled is equal to the first or 
//second player then that blayer is the winner . which one is most attractive ?just returning thebool and then infering from the bool or 
//return the player  most probably achievement should know who is the winnner 
//so let me again ask my self; what Do I Do  at the first Iteration can I check that out with just iteration 
//now I have fully filled board with different possibility how can I check that out .how can I simulataneously checl for three olumn and three row
//

}
void onplay(){
    int row;
    int column;
    thegame::welcomepage();
 while(!thegame::achievement()){
   cout<<"       TURN: \n        "<<theturn<<endl;

cout<<"           ENTER THE ROW :\n ";
cin>>row;
cout<<"           ENTER COLUMN:\n";
cin>>column;
ticboard[row][column]=theturn;
        thegame::drawboard();
        (theturn==firstplayer)?theturn=secondplayer:theturn=firstplayer;
    
  }
  
}


};
int main(){char boarding[3][3];
thegame  tictactoe=thegame(boarding);

tictactoe.onplay();


return 0;
}