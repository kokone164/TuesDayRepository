#pragma once
#include<vector>
#include<memory>
class Sample2;
class Sample
{
private:
	std::vector<std::unique_ptr<Sample2>>enemies;

public:
	void CreateEnemy();
	void Update();
	void Draw()const;
};

