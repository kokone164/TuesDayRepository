#pragma once
#include<array>
#include<string>

namespace Config
{
	constexpr int ENEMY_COUNT = 3;
	constexpr int ENEMY_MAXHP = 100;

	constexpr int PLAYERDAMAGE = 30;
	const std::array<std::string, ENEMY_COUNT> EnemyNames =
	{
		"スライム",
		"ゴブリン",
		"オーク"
	};
}