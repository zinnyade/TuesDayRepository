#pragma once
#include<vector>
#include<memory>

class Enemy;

class EnemyManager
{
private:
	std::vector<std::unique_ptr<Enemy>> enemies;

public:
	/// <summary>
	/// ƒRƒ“ƒXƒgƒ‰ƒNƒ^‚ÆƒfƒXƒgƒ‰ƒNƒ^
	/// </summary>
	EnemyManager();
	~EnemyManager();

	/// <summary>
	/// “G‚Ì¶¬
	/// </summary>
	void CreateEnemies();

	/// <summary>
	/// “G‚Ì•\¦
	/// </summary>
	void DisplayEnemies() const;

	/// <summary>
	/// “G‚ğUŒ‚‚·‚é
	/// </summary>
	/// <param name="enemyNumber">UŒ‚‚·‚é“G‚Ì”Ô†</param>
	void AttackEnemy(int enemyNumber);

	/// <summary>
	/// €–S‚µ‚½“G‚ğíœ‚·‚é
	/// </summary>
	void RemoveDeadEnemies();

	/// <summary>
	/// ‚·‚×‚Ä‚Ì“G‚ª€–S‚µ‚½‚©‚ğ”»’è‚·‚é
	/// </summary>
	/// <returns>“G‚Ì‘S–Å</returns>
	bool IsAllDead() const;


};

