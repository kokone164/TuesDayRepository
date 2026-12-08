#pragma once
#include"Deck.h"
#include"Dealer.h"
#include"Player_Card.h"
class Game_Card
{
private:
	Deck deck;
	Dealer dealer;
	Player_Card player;

	void InitializeGame();
	void PlayerTurn();
	void DealerTurn();
	void Judge();

public:
	void StartGame();
};