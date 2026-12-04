#include "TitleScene.h"
#include "InputManager.h"
#include "SceneManager.h"

TitleScene::TitleScene()
{
	hImage = LoadGraph("Image/Title.png");

    m_menu.push_back({ "GAME START" });
    m_menu.push_back({ "EXIT" });

    //デバック
    m_menu.push_back({ "GABE CLEAR" });
}

TitleScene::~TitleScene()
{
}

void TitleScene::ExecuteMenu(int index)
{
    switch (index)
    {
    case 0:
        SceneManager::ChangeScene("STAGESELECT");
        break;

    case 1:
        SceneManager::Exit();
        break;

    case 2:
        SceneManager::ChangeScene("GAMECLEAR");
    }
}

void TitleScene::Draw()
{
    DrawGraph(20, 30, hImage, TRUE);
    MenuSceneBase::Draw();
}
