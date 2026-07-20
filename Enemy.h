#pragma once
#include "EnemyData.h"

/// <summary>
/// 敵を表すクラス
/// </summary>
class Enemy
{
public:

    EnemyData Data;

    Enemy(const EnemyData& data)
        :Data(data)
    {
    }

};