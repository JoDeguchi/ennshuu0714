#pragma once
#include "Element.h"

// この構造体は、敵の基本的な属性を格納
struct EnemyData
{
	int ID;
	const char* Name;
	int HP;
	int ATK;
	int DEF;
	int SPD;
	int Gold;
	int EXP;
	int CriticalRate;

	Element Element;
};
