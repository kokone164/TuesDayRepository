#pragma once
#include<vector>
#include<memory>

class Enemy;

class EnemyManager
{
private:
	std::vector<std::unique_ptr<Enemy>> enemies;

public:
	EnemyManager();
	~EnemyManager();

	void CreateEnemies();

	void DisplayEnemies()const;

	void AttackEnemy(int enemyNumber);

	void RemoveDeadEnemies();

	bool IsAllDead()const;
};

