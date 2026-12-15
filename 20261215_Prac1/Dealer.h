#pragma once
#include"Player_Card.h"
class Dealer : public Player_Card
{
public:
	bool ShouldDrawCard()const;
};