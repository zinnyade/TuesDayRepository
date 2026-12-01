#include "EnemyManager.h"
#include "Enemy.h"
#include "Config.h"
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
				Config::ENEMY_MAX_HP));
	}
}

void EnemyManager::DisplayEnemies() const
{
	std::cout << "======“Gˆê——======\n";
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
	//Žw’è”Ô†‚Ì—L–³
	if (enemyNumber < 1 || enemyNumber > static_cast<int>(enemies.size()))
	{
		std::cout << "Žw’è‚³‚ê‚½”Ô†‚Í‘¶Ý‚µ‚Ü‚¹‚ñ\n";
		return;
	}

	std::size_t index = enemyNumber - 1;

	enemies[index]->TakeDamage(Config::ATTACK_DAMAGE);
	RemoveDeadEnemies();

}

void EnemyManager::RemoveDeadEnemies()
{
	for (std::size_t i = 0; i < enemies.size(); i++)
	{
		if (enemies[i]->GetHp() <= 0)
		{
			std::cout << enemies[i]->GetName() << "Ž€–S‚µ‚Ü‚µ‚½B\n";
			//Vector‚©‚çunique_ptr‚ðíœ‚·‚é
			enemies.erase(enemies.begin() + i);
			i--;
		}
		//else //‚±‚ê‚ª‚ ‚é‚Æ‘I‘ð‚·‚é”Žš‚ª2‚Ì“G‚ªHP0‚Å‘Ï‚¦‚é‚æ‚¤‚É‚È‚Á‚Ä‚µ‚Ü‚¤‚Ì‚ÅÁ‚µ‚Ä‚Ü‚·B
		//{
		//	i++;
		//}
	}
}

bool EnemyManager::IsAllDead() const
{
	return enemies.empty();
}