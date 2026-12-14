#include "Player_Card.h"
#include"Card.h"
#include"Config.h"

#include<iostream>
#include<utility>

Player_Card::~Player_Card() = default;

void Player_Card::AddCard(std::unique_ptr<Card>card)
{
	if (card == nullptr)
	{
		return;
	}
	hands.push_back(std::move(card));
}

void Player_Card::DisplayCards() const
{
	std::cout << "プレイヤーの手札 : " << std::endl;

	for (const auto& card : hands)
	{
		card->Display();
	}

	std::cout << "合計点数 : " << GetTotalPoint() << std::endl;
}

int Player_Card::GetTotalPoint() const
{
	int total = 0;
	int aceCount = 0;
	for (const auto& card : hands)
	{
		total += card->GetPoint();
		if (card->GetIsAce())
		{
			aceCount++;
		}
	}

	while (aceCount > 0 && total + (Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE) <= Config::BLACKJACK_POINT) 
	{
		total += Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE;
		aceCount--;
	}
	return total;
}