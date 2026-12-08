#include "Sample2.h"

void Sample2::Damage(int damage)
{
	hp -= damage;

	if (hp <= 0)
	{
		hp = 0;
	}
}

bool Sample2::IsDeade() const
{
	return hp <= 0;
}
