
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

#include "myFile.h"
#include "Card.h"
#include "CardsSet.h"
#include "Player.h"

int main() {
	CardsSet packet;
	Player you(packet, false);
	Player me(packet, true);
	char answer[3];
	bool continuous = true;
	cout << "Hello! " << endl;
	while (continuous)
	{
		cout << "A new game? " << endl;
		cin >> answer;
		continuous = answer[0] == 'y';
		if (continuous)
		{
			packet.novSet();
			packet.shuffle();
			packet.take();
			int p1 = you.play();
			if (p1 > 21) {
				cout << "You lost! " << endl;
			}
			else if (p1 == 21) {
				cout << "You won! " << endl;
			}
			else // the computer must play
			{
				int p2 = me.play();
				if (p2 <= 21 && p2 >= p1) {
					cout << "You lost! " << endl;
				}
				else {
					cout << "You won! " << endl;
				}
			}
		}
	}
	return 0;
}


void CardsSet::novSet(){
	number=0;
	for(int i=0;i<4;i++){
		for(int j=1;j<14;j++){
			set[number]=  Card(static_cast<color>(i),j);
			number++;
		}
	}
}

void CardsSet::shuffle(){
	srand(static_cast<unsigned>(time(0)));
	for (int i = number-1; i>0; i--)
	{
			int j=rand()%(i+1);
			Card temp=set[i];
			set[i]=set[j];
			set[j]=temp;
	}
}

 Card CardsSet::take(){
	assert(number>0);
	number--;
	return set[number];
 }

 void CardsSet:: put(Card k){
	assert(number<52);
	set[number]=k;
	number++;
 }

 Card CardsSet:: lookIn(int no){
	assert(no>0 && no<=number);
	return set[no-1];
 }

 void Card::write() {
    string colors[] = { "club", "diamond", "heart", "spade" };
    cout << colors[col] << " " << val << endl;
};


int Player::play() {
    bool wantCard = true;

    while (wantCard) {
        //On prendre une carte sur le paquet
        inHand.put(packet.take()); // On l'ajoute � inHand

        int points = countPoints();
        cout << "Your score is " << points << " points" << endl;
	

        if (points > 21) {

            return points;
        }

        if (!computer) {                   // si c�est l�utilisateur
            char answer;
            cout << "Any additional Card ? (o/n) ";
            cin >> answer;
            wantCard = (answer == 'o');
        }
        else {
            wantCard = (points < 17);      // l�ordi continue tant qu�il a moins de 17
        }
    }
    return countPoints();
}; 

int Player::countPoints() {
    int sum = 0;
    int nonbredAs = 0;

    // parcourir la main et compter les As s�par�ment
    for (int i = 1; i <= inHand.numCards(); i++) {
    int v = inHand.lookIn(i).value();
        if (v == 1) nonbredAs++;            // As
        else sum += v;
    }

    // controler les As
    for (int i = 0; i < nonbredAs; i++) {
        if (sum + 14 <= 21) sum += 14;         // l�As vaut 14
        else sum += 1;                         // sinon vaut 1
    }

    return sum;
};