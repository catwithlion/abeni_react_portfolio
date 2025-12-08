#include<iostream>
#include<string>
using namespace std;
class thegame{
    private:
    int row;
    int  column;
    char theturn;
    char firstplayer;
    char secondplayer;
    char theboard[3][3];
    public :
 thegame(){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            theboard[i][j]=' ';
        }
    }
 }
 void drawtheboard(){
    for(int i=0;i<3;i++){
    cout<<' ';
        for(int j=0;j<3;j++){
            
cout<<theboard[i][j];
if(j<2){
    cout<<"  |  ";
}

        }cout<<endl;
        if(i<2){
            cout<<"___+____+___"<<endl;
        }
    }
}
void welcomemeassage(){
    cout<<"          HELLO THIS ABENIS TIC TAC TOE\n\n";
    cout<<"      enjoy it for free with your friend  choosing your own first letter take cut for your win\n\n";
  thegame::drawtheboard();
   cout<<"        CHOOSE YOUR OWN FIRST LETTER   \n";
   cin >>firstplayer;
 
cout<<"         CHOOSE FOR THE  LETTER SECOND \n";
cin>>secondplayer;
theturn=secondplayer;

}
bool achievement(){
    for(int i=0;i<3;i++){
    if(theboard[i][0]!=' '&&theboard[i][0]==theboard[i][1]&&theboard[i][1]==theboard[i][2]){
        cout<<"congratulations player  :"<<theboard[i][0]<<" you won the match \n";
        return true;
    }
    else if(theboard[0][i]!=' '&&theboard[1][i]==theboard[0][i]&&theboard[2][i]==theboard[0][i]){
        cout<<"congratulations player  :"<<theboard[0][i]<<" you won the match \n";
        return true;
    }
    else if(theboard[0][0]!=' '&&theboard[0][0]==theboard[1][1]&&theboard[1][1]==theboard[2][2]){
        cout<<"congratulations player  :"<<theboard[0][0]<<" you won the match \n";
        return true;
    }
    else if(theboard[0][2]!=' '&&theboard[0][2]==theboard[1][1]&&theboard[1][1]==theboard[2][0]){
        cout<<"congratulations player  :"<<theboard[0][2]<<" you won the match \n";
        return true;
    }
    
}
return false;}
 void onplay(){
thegame::welcomemeassage();
while(!thegame::achievement()){
    theturn=(theturn==firstplayer)?secondplayer:firstplayer;
    cout<<"  it's your turn player "<<theturn<<"  \n";
    cout<<"  choose your  row and column  \n";
    cout<<"    enter row number 1-3\n";
  try {
    cin.exceptions(ios::failbit | ios::badbit);
    cin >> row;
} catch(const ios_base::failure& e) {
    cout << "Invalid input! You must enter a number.\n";
    cin.clear(); // reset fail state
    cin.ignore(1000, '\n'); // remove bad input
}

    cout<<"     enter column number 1-3\n";
  try {
    cin.exceptions(ios::failbit | ios::badbit);
    cin >> column;
} catch(const ios_base::failure& e) {
    cout << "Invalid input! You must enter a number.\n";
    cin.clear(); // reset fail state
    cin.ignore(1000, '\n'); // remove bad input
}

    theboard[row-1][column-1]=theturn;
    thegame::drawtheboard();
}{
    cout<<"THE GAME IS OVER "<<endl;
}


 }
};
int main(){
thegame game= thegame();
game.onplay();
}