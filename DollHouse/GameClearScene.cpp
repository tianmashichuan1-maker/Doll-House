#include "GameClearScene.h"
#include "SceneManager.h"

GameClearScene::GameClearScene()
{
	hImage = LoadGraph("Image/GameClear.png");

	m_menu.push_back({ "STAGESELECT" });
	m_menu.push_back({ "TITLE" });
}

GameClearScene::~GameClearScene()
{
}

void GameClearScene::ExecuteMenu(int index)
{
    switch (index)
    {
    case 0:
        SceneManager::ChangeScene("STAGESELECT");
        break;

    case 1:
        SceneManager::ChangeScene("TITLE");
        break;
    }
}

void GameClearScene::Draw()
{
    DrawGraph(20, 30, hImage, TRUE);
    MenuSceneBase::Draw();
}
