#pragma once
#include<string>

class Enemy
{
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	/// <param name="name">敵の名前</param>
	/// <param name="hp">敵のHP</param>
	Enemy(const std::string& name,int hp);
	/// <summary>
	/// デストラクタ
	/// </summary>
	~Enemy();

	/// <summary>
	/// 敵の情報を表示
	/// </summary>
	void Display()const;

	/// <summary>
	/// ダメージを受ける
	/// </summary>
	/// <param name="damage">ダメージ</param>
	void TakeDamage(int damage);

	/// <summary>
	/// HPを取得
	/// </summary>
	/// <returns>HP</returns>
	int GetHp()const;

	/// <summary>
	/// 名前を取得
	/// </summary>
	/// <returns>敵の名前</returns>
	const std::string& GetName() const;

private:
	std::string name;
	int hp;
};