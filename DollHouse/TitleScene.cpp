#include "TitleScene.h"
#include "InputManager.h"

TitleScene::TitleScene()
{
	hImage = LoadGraph("Image/Title.png");

	m_select = 0;
}

TitleScene::~TitleScene()
{
}

void TitleScene::Update()
{

    // ‰ºˆÚ“®
    if (InputManager::Trigger(KEY_INPUT_DOWN) || InputManager::Trigger(KEY_INPUT_S))
    {
        m_select++;
    }

    // ãˆÚ“®
    if (InputManager::Trigger(KEY_INPUT_UP) || InputManager::Trigger(KEY_INPUT_W))
    {
        m_select--;
    }

    // ”ÍˆÍ§ŒÀ
    if (m_select < 0) m_select = 1;
    if (m_select > 1) m_select = 0;

    // Œˆ’è
    if (InputManager::Trigger(KEY_INPUT_SPACE) || InputManager::Trigger(KEY_INPUT_RETURN))
    {
        switch (m_select)
        {
        case 0:
            SceneManager::ChangeScene("STAGESELECT");
            break;

        case 1:
            SceneManager::Exit();
            break;
        }
    }
}


void TitleScene::Draw()
{
    DrawGraph(20, 30, hImage, TRUE);

    if (m_select == 0)
    {
        DrawString(100, 400, "> GAME START", GetColor(255, 255, 0));
    }
    else
    {
        DrawString(100, 400, "  GAME START", GetColor(255, 255, 255));
    }

    if (m_select == 1)
    {
        DrawString(100, 450, "> EXIT", GetColor(255, 255, 0));
    }
    else
    {
        DrawString(100, 450, "  EXIT", GetColor(255, 255, 255));
    }
}
