#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

/*
$ Card Shuffling and dealing program (NOT UNDERSTAND) (Page: 180)

- 4 suits in one deck: "Hearts", "Diamonds", "Clubs", "Spades"
- Each suit has 13 cards: "Ace","Deuce", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "jack", "Queen", "King"
- Deck has 4*13=52 cards in total
*/

void shuffle(int[][13]);
void deal(const int[][13], const char *[], const char *[]);

int main()
{
	const char *suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
	const char *face[13] = {"Ace", "Deuce", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "jack", "Queen", "King"};
	int deck[4][13] = {0};

	srand(time(0)); // srand function use  while generating random numbers. completely random no generate.

	shuffle(deck);
	deal(deck, face, suit);

	return 0;
}

void shuffle(int wDeck[][13])
{
	int row, column, card;

	for (card = 1; card <= 52; card++)
	{
		do
		{
			row = rand() % 4;	  // 0,1,2,3
			column = rand() % 13; // 0-12
		} while (wDeck[row][column] != 0);

		wDeck[row][column] = card;
	}
}

void deal(const int wDeck[][13], const char *wFace[], const char *wSuit[])
{
	int card, row, column;
	const char *space;

	for (card = 1; card <= 52; card++)
	{
		for (row = 0; row <= 3; row++)
		{
			for (column = 0; column <= 12; column++)
			{
				if (wDeck[row][column] == card)
				{
					cout << card << ". " << wFace[column] << " of " << wSuit[row] << endl;
				}
			}
		}
	}
}