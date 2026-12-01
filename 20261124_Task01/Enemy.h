#pragma once
#include<string>
class Enemy
{
private:
	std::string name; //名前
   	int hp;  //hp

public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	/// <param name="name">敵の名前</param>
	Enemy(const std::string& name, int hp);

	/// <summary>
	/// デストラクタ
	/// </summary>
	~Enemy();

	/// <summary>
	/// HP取得
	/// </summary>
	/// <returns>Hp</returns>
	int GetHp() const;

	/// <summary>
	/// 敵の状態表示
	/// </summary>
	void Display() const;

	/// <summary>
	/// ダメージ処理
	/// </summary>
	/// <param name="damage">ダメージ量</param>
	void TakeDamage(int damage);

	/// <summary>
	/// 名前の取得
	/// </summary>
	/// <returns>敵の名前</returns>
	const std::string& GetName() const;



};

