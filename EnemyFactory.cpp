#include "EnemyFactory.h"
#include "Enemy.h"

const EnemyData EnemyFactory::EnemyTable[] =
{
	{1,"Slime",10,5,2,1,10,5,1,Element::None},
	{2,"Goblin",20,10,5,2,20,10,1,Element::Earth},
	{3,"Orc",30,15,8,3.30,15,1,Element::Fire},
	{4,"Doragon",100,50,20,5,1000,1000,1,Element::Wind}
};
const int EnemyFactory::EnemyTableSize = sizeof(EnemyTable) / sizeof(EnemyData);


Enemy* EnemyFactory::CreateEnemy(int ID)
{

	for (int i = 0; i < EnemyTableSize; i++)
	{
		if (EnemyTable[i].ID == ID)
		{
			return new Enemy(EnemyTable[i]);
		}

	}
	//	IDが見つからなかった場合はnullptrを返す
	return nullptr;
}