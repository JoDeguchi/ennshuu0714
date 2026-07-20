#pragma once
#include <iostream>


class SceneED
{
	int random = 0;
public:

	void Mes()
	{
        std::cout << "Result" << std::endl;
        std::cout << "Press any key to return to the title " << std::endl;

        //  ゲームオーバーかゲームクリアかランダム
        random = rand() % 2;

        if (random == 0)
        {
            std::cout << "\nGame Clear" << std::endl;
        }
        else if (random == 1)
        {
            std::cout << "\nGame Over" << std::endl;
        }

       
	}
};