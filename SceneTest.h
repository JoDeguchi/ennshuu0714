#pragma once
#include <iostream>
#include "EnemyFactory.h"
#include "Enemy.h"

class SceneTest
{
public:

	void Mes()
	{
		std::cout << "Game" << std::endl;
		std::cout << "Next ED for press any key" << std::endl;
		
	}

	void EnemyUpdate()
	{
        for (int id = 1; id <= 4; id++)
        {
            Enemy* enemy = EnemyFactory::CreateEnemy(id);

            std::cout << enemy->Data.Name << " HP:" << enemy->Data.HP << std::endl;
            std::cout << enemy->Data.Name << " ATK:" << enemy->Data.ATK << std::endl;
            std::cout << enemy->Data.Name << " DEF:" << enemy->Data.DEF << std::endl;
            std::cout << enemy->Data.Name << " SPD:" << enemy->Data.SPD << std::endl;
            std::cout << enemy->Data.Name << " Gold:" << enemy->Data.Gold << std::endl;
            std::cout << enemy->Data.Name << " EXP:" << enemy->Data.EXP << std::endl;
            std::cout << enemy->Data.Name << " CriticalRate:" << enemy->Data.CriticalRate << std::endl;
            std::cout << "" << std::endl;

            delete enemy;

            //  HPの合計
            int totalHP = 0;
            for (int id = 1; id <= 4; id++)
            {
                Enemy* enemy = EnemyFactory::CreateEnemy(id);
                totalHP += enemy->Data.HP;
                delete enemy;
            }

            std::cout << "HP sum = " << totalHP << std::endl;
            std::cout << " " << std::endl;

            //  ATKの平均求める
            int totalATK = 0;
            int aveATK = 0;
            for (int id = 1; id <= 4; id++)
            {
                Enemy* enemy = EnemyFactory::CreateEnemy(id);
                totalATK += enemy->Data.ATK;
                aveATK = totalATK / 4;
            }
            std::cout << "ATK average = " << aveATK << std::endl;

            srand(time(NULL));
            printf("%d", rand());
          
        }
	}

};