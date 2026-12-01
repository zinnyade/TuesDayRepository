#pragma once
#include<array>
#include<string>
namespace Config
{
	constexpr int ENEMY_COUNT = 3;
	constexpr int ENEMY_MAX_HP = 100;

	constexpr int ATTACK_DAMAGE = 25;

	const std::array<std::string, ENEMY_COUNT> EnemyNames =
	{
		"Enemy1",
		"Enemy2",
		"Enemy3"
	};
}