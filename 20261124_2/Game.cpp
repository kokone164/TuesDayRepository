#include "Game.h"
#include<iostream>
#include<limits>
void Game::Run()
{
	std::cout << "==========ゲーム開始==========\n";

	//敵を生成
	enemyManager.CreateEnemies();

	while (!enemyManager.IsAllDead())
	{
		enemyManager.DisplayEnemies();

		std::cout << "攻撃する敵の番号を入力してください。\n";

		int enemyNumber;

		std::cin >> enemyNumber;

		//数字以外が入力されていないか
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');

			std::cout << "数字を入力してください。\n";
			continue;
		}

		enemyManager.AttackEnemy(enemyNumber);
	}

	std::cout << "ゲームクリア\n";
}
