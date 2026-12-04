#include "StageSelectScene.h"
#include "SceneManager.h"

StageSelectScene::StageSelectScene()
{
	hImage = LoadGraph("Image/StageSelect.png");

	m_menu.push_back({ "PLAY" });
	m_menu.push_back({ "TITLE" });
}

StageSelectScene::~StageSelectScene()
{
}

void StageSelectScene::ExecuteMenu(int index)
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


void StageSelectScene::Draw()
{
    DrawGraph(20, 30, hImage, TRUE);
    MenuSceneBase::Draw();
}
