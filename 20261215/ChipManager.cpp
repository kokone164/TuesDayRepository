#include "ChipManager.h"
#include"Config.h"
#include<iostream>

ChipManager::ChipManager(int initialChips):chip(initialChips),currentBet(0)
{
	if (chip < 0)
	{
		chip = 0;
	}
}

int ChipManager::GetChips() const
{
	return chip;
}

int ChipManager::GetCurrentBet() const
{
	return currentBet;
}

bool ChipManager::CanBet(int amount) const
{
	if (currentBet > 0)
	{
		return false;
	}
	
	if (amount <= 0 || amount > chip)
	{
		return false;
	}
	return true;
}

bool ChipManager::PlaceBet(int amount)
{
	if (!CanBet(amount))
	{
		return false;
	}

	chip -= amount;

	currentBet = amount;
	return true;
}

bool ChipManager::Settle(ChipResult result)
{
	if (currentBet <= 0)
	{
		return false;
	}

	int returnChips = 0;

	switch (result)
	{
	case ChipResult::Win:
		returnChips = currentBet * 2;
		break;
	case ChipResult::BlackJack:
		returnChips = (currentBet * 5 + 1) / 2;
		break;
	case ChipResult::Draw:
		returnChips = currentBet;
		break;
	case ChipResult::Lose:
		returnChips = 0;
		break;
	default:
		break;
	}

	chip += returnChips;
	currentBet = 0;

	return true;
}

bool ChipManager::IsGameOver() const
{
	return chip <= 0 && currentBet == 0;
}
