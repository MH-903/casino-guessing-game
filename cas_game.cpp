#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

class Player{

 int balance;
 string name;
 int win;
 int loss;

public:
Player(string playerName){
name = playerName;
balance = 500;
win = 0;
loss = 0;
}

void updateWinBalance(int amount){
    balance += amount;
}
void updateLossBalance(int amount){
    balance -= amount;
}
int getBalance(){
    return balance;
}
void addWin(){
    win++;
}
void addLoss(){
    loss++;
}
int getWin(){
    return win;
}
int getLoss(){
    return loss;
}

};
int getComputerChoice(){
int computerChoice = rand()%10 + 1;
return computerChoice;
}



int main(){
    int playerChoice;                                                                                                               
    int computerChoice;
    string playerName;
    int bet;
    string playAgain;
     cout << "Please enter your name: ";
        cin >> playerName;
       Player Player(playerName);
    do{
       
        cout << "You have " << Player.getBalance() << "\n";
        cout << "Enter Your Bet: ";
        cin >> bet;
        if(bet > Player.getBalance()){
            cout << "You can not place a bet which is higher than your balance";
            continue;
            
        }
        cout << "Choose a random number between 1 to 10: ";
        cin >> playerChoice;
        computerChoice = getComputerChoice();
cout << "You played " << playerChoice << "\n";
cout << "Computer played" << computerChoice << "\n";   
        if (playerChoice == computerChoice){
            cout << "You Win\n";
            Player.addWin();
            Player.updateWinBalance(bet);
            cout << "You won " << Player.getWin() << "\n";
            cout << "You lost " << Player.getLoss() << "\n";
            cout << "You have " << Player.getBalance() << "\n"; 
        }else{
            cout << "You loss\n";
            Player.addLoss();
            Player.updateLossBalance(bet);
            cout << "You won " << Player.getWin() << "\n";
            cout << "You lost " << Player.getLoss() << "\n";
            cout << "You have " << Player.getBalance() << "\n";
        }
        cout << "Do you want to play again?(Y/N)\n";
        cin >> playAgain;

    }while(playAgain == "y" || playAgain == "Y");
    cout << "Thanks for playing!\n";


}