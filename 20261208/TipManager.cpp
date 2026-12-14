#include "TipManager.h"
#include"Config.h"
#include<iostream>

TipManager::TipManager()
{
	tip = Config::BEGIN_TIP;
}

void TipManager::BetTip(int betTip)
{
	std::cout << "賭けるチップ数を入力してください。\n";
	std::cin >> betTip;
	tip -= betTip;
}

void TipManager::ProfitTip(int betTip,int playerTotal,int dealerTotal)
{
	if (playerTotal == Config::BLACKJACK_POINT)
	{
		std::cout << "BLACKJACKより" << betTip << "の2.5倍分を獲得しました。\n";
		tip += betTip * 2.5;
	}
	else if (playerTotal > Config::BLACKJACK_POINT)
	{
		std::cout << "所持チップから" << betTip << "分が引かれました。\n";
	}
	else if (dealerTotal > Config::BLACKJACK_POINT)
	{
		std::cout << betTip << "の２倍分を獲得しました。\n";
		tip += betTip * 2;
	}
	else if (playerTotal > dealerTotal)
	{
		std::cout << betTip << "の２倍分を獲得しました。\n";
		tip += betTip * 2;
	}
	else if (playerTotal < dealerTotal)
	{
		std::cout << "所持チップから" << betTip << "分が引かれました。\n";
	}
	else
	{
		std::cout << "チップの変動はありません。\n";
	}
}

void TipManager::DisplayTip()
{
	std::cout << "チップ数 : " << GetTip() << std::endl;
}

int TipManager::GetTip() const
{
	return tip;
}

