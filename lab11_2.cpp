#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

string cardNames[] = {"","A","2","3","4","5","6","7","8","9","10","J","Q","K"};
int cardScores[] = {0,1,2,3,4,5,6,7,8,9,10,10,10,10};

int drawCard(void){
    int x = rand() % 13 + 1;
    return x;
}

int calScore(int x,int y,int z){
	int a = 0;
    int b = 0;
    int c = 0;
    
    if(x == 11 or x == 12 or x == 13){
        a = 0;
    } else{
        a += x;
    }
    if(y == 11 or y == 12 or y == 13){
        b = 0;
    }else{
        b += y;
    }
    if(z == 11 or z == 12 or z == 13){
        c = 0;
    }else{
        c += z;
    }
    
    int sum = a + b + c;
    if(sum >= 10) sum = sum % 10;
    return sum;
}

int findYugiAction(int s){	
	if(s == 9){
        return 2;
    } 
    else if (s >= 6 and s <= 8) {
        int i = rand() % 1000;
        if(i <= 690) return 1;
        else return 2;
    }
    else{
        return 1;
    }
}

void checkWinner(int p, int y){
	if(p > y) cout << "\n---------------------------------\n|         Player wins!!!        |\n---------------------------------";
    else if (p < y) cout << "\n---------------------------------\n|          Yugi wins!!!         |\n---------------------------------";
    else cout << "\n---------------------------------\n|             Draw!!!           |\n---------------------------------";
}

int main(){	
    srand(time(0));

	int playerScore, yugiScore, playerAction, yugiAction;
	int playerCards[3] = {drawCard(), drawCard(), 0};
	int yugiCards[3] = {drawCard(), drawCard(), 0};
	
	
	cout << "---------ORE NO TURN, DRAW!!!------------\n";
	cout << "Your cards: " << cardNames[playerCards[0]] << " " << cardNames[playerCards[1]] << "\n";
	playerScore = calScore(playerCards[0],playerCards[1],playerCards[2]);
	cout << "Your score: " << playerScore << "\n";
	do{
		cout << "(1) Destiny draw (2) Stay, SELECT: ";
		cin >> playerAction;
	}while(playerAction != 1 and playerAction != 2);

	if(playerAction == 1){
		playerCards[2] = drawCard();
  		playerScore = calScore(playerCards[0],playerCards[1],playerCards[2]);
		cout << "Player draws the 3rd card!!!" << "\n";
		cout << "Your 3rd card: " << cardNames[playerCards[2]] << "\n";
		cout << "Your new score: " << playerScore <<"\n";
		cout << "------------ Turn end -------------------\n\n";
	}else{
		cout << "------------ Turn end -------------------\n\n";
	}
	
	
	cout << "---------YUGI'S TURN, DRAW!!!------------\n";
	cout << "Yugi's cards: " << cardNames[yugiCards[0]] << " " << cardNames[yugiCards[1]] << "\n";
	yugiScore = calScore(yugiCards[0], yugiCards[1], yugiCards[2]);
	cout << "Yugi's score: " << yugiScore << "\n";
	yugiAction = findYugiAction(yugiScore);
	if(yugiAction == 1){
		yugiCards[2] = drawCard();
		yugiScore = calScore(yugiCards[0], yugiCards[1], yugiCards[2]);
		cout << "Yugi draws the 3rd card!!!\n";
		cout << "Yugi's 3rd card: " << cardNames[yugiCards[2]] << "\n";
		cout << "Yugi's new score: " << yugiScore << "\n";
		cout << "------------ Turn end -------------------\n";
	}else{
		cout << "------------ Turn end -------------------\n";
	}
	
	checkWinner(playerScore,yugiScore);
}
