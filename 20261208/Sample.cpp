#include "Sample.h"

void Sample::CreateEnemy()
{
	auto enemy = std::make_unique<Sample2>();

	enemies.push_back(std::move(enemy));
}

void Sample::Update()
{
	for (auto& enemy : enemies)
	{
		enemy->Update();
	}

	enemies.erase
	(
		std::remove_if
		(
			enemies.begin(),
			enemies.end(),
			[](const std::unique_ptr<Sample2>& enemy)
			{
				return enemy->IsDeade();
			}
		),
		enemies.end()
	);
}