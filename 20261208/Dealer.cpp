#include "Dealer.h"
#include"Config.h"
bool Dealer::ShouldDrawCard()const
{
	return GetTotalPoint() <= Config::DEALER_DRAW_LIMIT;
}