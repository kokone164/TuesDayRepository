#include "EnemyManager.h"
#include"Enemy.h"
#include"Config.h"
#include<iostream>

EnemyManager::EnemyManager() = default;

EnemyManager::~EnemyManager() = default;

void EnemyManager::CreateEnemies()
{
	for (int i = 0; i < Config::ENEMY_COUNT; i++)
	{
		enemies.push_back(
			std::make_unique<Enemy>
			(Config::EnemyNames[i],
				Config::ENEMY_MAXHP));
	}
}

void EnemyManager::DisplayEnemies() const
{
	std::cout << "==========敵一覧==========\n";
	int number = 1;
	for (auto& enemy : enemies)
	{
		std::cout << "[" << number << "]";
		enemy->Display();

		number++;

		std::cout << "\n";
	}
}

void EnemyManager::AttackEnemy(int enemyNumber)
{
	//指定番号の有無
	if (enemyNumber < 1 || enemyNumber > static_cast<int>(enemies.size()))
	{
		std::cout << "指定された番号は存在しません。\n";
		return;
	}
	std::size_t index = enemyNumber - 1;

	enemies[index]->TakeDamage(Config::PLAYERDAMAGE);
	RemoveDeadEnemies();
}

void EnemyManager::RemoveDeadEnemies()
{
	for (std::size_t i = 0; i < enemies.size();)
	{
		if (enemies[i]->GetHp() <= 0)
		{
			std::cout << enemies[i]->GetHp() << "死亡しました。\n";
			//Vectorからunique_ptrを削除
			enemies.erase(enemies.begin() + i);
		}
		else
		{
			i++;
		}
	}
}

bool EnemyManager::IsAllDead() const
{
	return enemies.empty();
}
