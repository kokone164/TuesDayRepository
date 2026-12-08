#pragma once
#include<vector>
#include<memory>

class Card;

class Deck
{
private:
	std::vector<std::unique_ptr<Card>>cards;
public:
	void CreateDeak();
	std::unique_ptr<Card> DrawCard();
	int GetCardCount();
};