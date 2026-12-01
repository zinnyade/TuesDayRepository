#include "Enemy.h"
#include <iostream>
Enemy::Enemy(const std::string& name, int hp) :name(name), hp(hp) {
	std::cout << name << "が出現しました。\n";
}

Enemy::~Enemy()
{
	std::cout << name << "が破棄されました。\n";
}


void Enemy::Display() const
{
	std::cout << "名前:" << name << "\n"
		<< "HP:" << hp << "\n";
}

void Enemy::TakeDamage(int damage)
{
	hp -= damage;
	if (hp < 0)
	{
		hp = 0;
	}

	std::cout << name << "は" << damage << "ダメージ受けました。\n";

	std::cout << "残りのHP:" << hp << std::endl;
}

int Enemy::GetHp() const
{
	return hp;
}

const std::string& Enemy::GetName() const
{
	return name;
}