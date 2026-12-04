#include "GameOverScene.h"
#include "SceneManager.h"

GameOverScene::GameOverScene()
{
	hImage = LoadGraph("Image/GameOver.png");

	m_menu.push_back({ "RETRY" });
	m_menu.push_back({ "TITLE" });
}

GameOverScene::~GameOverScene()
{
}

void GameOverScene::ExecuteMenu(int index)
{
    switch (index)
    {
    case 0:
        SceneManager::ChangeScene("PLAY");
        break;

    case 1:
        SceneManager::ChangeScene("TITLE");
        break;
    }
}


void GameOverScene::Draw()
{
    DrawGraph(20, 30, hImage, TRUE);
    MenuSceneBase::Draw();
}
