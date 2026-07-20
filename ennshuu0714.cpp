
#include <iostream>
#include "EnemyFactory.h"
#include "Enemy.h"
#include "SceneOP.h"
#include "SceneTest.h"
#include "SceneED.h"

#include "conio.h"
#include <cstdlib> 

enum
{
    SCENE_OP,       //  タイトル
    SCENE_GAME,     //  ゲーム中身
    SCENE_RESULT,   //  結果
};


//  ゲーム管理クラス
class GameManager
{
private:
    int scene = SCENE_OP;   //  タイトル画面から開始
    
    //  コンストラクタ
    GameManager() {}

    SceneOP OP;
    SceneTest Game;
    SceneED ED;
    

public:
    //  コピーの禁止　コピーコンストラクタ
    //  constで値を変えない
    GameManager(const GameManager&) = delete;
    GameManager& operator=(const GameManager&) = delete;

    //  スタティック（値を保持する役割）
    //  インスタンス１つだけで
    static GameManager& Instance()
    {
        static GameManager instance;    //  C++11以降のスレッドセーフなローカル
        return instance;

    }
    //  ゲーム処理
    void StartGame()
    {
        while (1)
        {
            //  切り替えるときに画面をクリーンにする
            system("cls");

            switch (scene)
            {
            case SCENE_OP:
              
                OP.Mes();
                scene = SCENE_GAME;
                break;

            case SCENE_GAME:
         
                Game.Mes(); 
                Game.EnemyUpdate();
                scene = SCENE_RESULT;
                break;

            case SCENE_RESULT:
              
                ED.Mes();
                scene = SCENE_OP;
                break;

            }
            // キー入力　別々だとちかちかするのでwhileでまとめる
            while (_kbhit()) {}
            _getch();
        }

    }


};
   
int main()
{
    GameManager::Instance().StartGame();
    return 0;
}

