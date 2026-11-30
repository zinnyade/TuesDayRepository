#pragma once
#include<iostream>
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
	Enemy(const std::string& name);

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
	void Draw() const;

	/// <summary>
	/// ダメージ処理
	/// </summary>
	/// <param name="damage">ダメージ量</param>
	void Damage(int damage);



};

