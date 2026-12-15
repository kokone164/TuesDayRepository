#include "Game_Card.h"
#include"Config.h"
#include"Card.h"

#include<iostream>
#include<limits>

void Game_Card::InitializeGame()
{
	std::cout << "GAMESTART" << std::endl;
	for (int i = 0; i < Config::INITIAL_HAND_COUNT; i++)
	{
		player.AddCard(deck.DrawCard());
		dealer.AddCard(deck.DrawCard());
	}

	player.DisplayCards();
	dealer.DisplayCards();
}

void Game_Card::PlayerTurn()
{
	std::cout << "PLAYER TURN\n";

	while (true)
	{
		int total = player.GetTotalPoint();

		if (total > Config::BLACKJACK_POINT)
		{
			std::cout << "Burst" << std::endl;
			return;
		}

		std::cout << "カードを引きますか？（1 : 引く、0 : 引かない）: ";
		std::cout << "入力 : ";
		int choice;
		std::cin >> choice;

		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cout << "\n無効な入力です。\n";
			continue;
		}

		if (choice == Config::CHOICE_HIT)
		{
			auto card = deck.DrawCard();

			if (card == nullptr)
			{
				std::cout << "山札が空です。\n";
				return;
			}
			player.AddCard(std::move(card));
			player.DisplayCards();
		}
		else if (choice == Config::CHOICE_STAND)
		{
			std::cout << "カードを引くことをやめます。\n";
			return;
		}
		else
		{
			std::cout << "数字の入力に誤りがあります。\n";
		}
	}
}

void Game_Card::DealerTurn()
{
	std::cout << "ディーラーのターンです。\n";

	while (dealer.ShouldDrawCard())
	{
		auto card = deck.DrawCard();

		if (card == nullptr)
		{
			std::cout << "山札が空です。\n";
			return;
		}
		dealer.AddCard(std::move(card));
		std::cout << "ディーラーがカードを引きました。\n";
		dealer.DisplayCards();
	}
}

void Game_Card::Judge()
{
	int playerTotal = player.GetTotalPoint();
	int dealerTotal = dealer.GetTotalPoint();

	player.DisplayCards();
	dealer.DisplayCards();
	std::cout << "\n";

	if (playerTotal > Config::BLACKJACK_POINT)
	{
		std::cout << "プレイヤーがバーストしました。ディーラーの勝利です。\n";
	}
	else if (dealerTotal > Config::BLACKJACK_POINT)
	{
		std::cout << "ディーラーがバーストしました。プレイヤーの勝利です。\n";
	}
	else if (playerTotal > dealerTotal)
	{
		std::cout << "プレイヤーの勝利です。\n";
	}
	else if (playerTotal < dealerTotal)
	{
		std::cout << "ディーラーの勝利です。\n";
	}
	else
	{
		std::cout << "引き分けです。\n";
	}
}

void Game_Card::StartGame()
{
	std::cout << "===============================\n";
	std::cout << "========BLACKJACK START========\n";
	std::cout << "===============================\n";

	deck.CreateDeak();
	InitializeGame();
	PlayerTurn();
	if (player.GetTotalPoint() <= Config::BLACKJACK_POINT)
	{
		DealerTurn();
	}
	Judge();
}