#include"ChipManager.h"
#include"Config.h"
#include<iostream>

int main(void)
{
	ChipManager chipManager(Config::BEGIN_CHIP);

	if (chipManager.PlaceBet(5))
	{
		chipManager.Settle(ChipResult::BlackJack);
	}
	std::cout << "所持チップ : " << chipManager.GetChips() << std::endl;

	if (chipManager.IsGameOver())
	{
		std::cout << "ゲーム終了" << std::endl;
	}

	return 0;
}