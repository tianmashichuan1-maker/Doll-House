#include "MenuSceneBase.h"
#include "InputManager.h"
#include "DxLib.h"

void MenuSceneBase::Update()
{
    if (InputManager::Trigger(KEY_INPUT_DOWN) ||
        InputManager::Trigger(KEY_INPUT_S))
    {
        m_select++;
    }

    if (InputManager::Trigger(KEY_INPUT_UP) ||
        InputManager::Trigger(KEY_INPUT_W))
    {
        m_select--;
    }

    if (m_select < 0)
    {
        m_select = (int)m_menu.size() - 1;
    }

    if (m_select >= (int)m_menu.size())
    {
        m_select = 0;
    }

    if (InputManager::Trigger(KEY_INPUT_RETURN) ||
        InputManager::Trigger(KEY_INPUT_SPACE))
    {
        ExecuteMenu(m_select);
    }
}

void MenuSceneBase::Draw()
{
    for (int i = 0; i < (int)m_menu.size(); i++)
    {
        int color = GetColor(255, 255, 255);

        std::string text = "  " + m_menu[i].text;

        if (i == m_select)
        {
            color = GetColor(255, 255, 0);
            text = "> " + m_menu[i].text;
        }

        DrawString(menuPosX, menuPosY + i * menuSpaceY, text.c_str(), color);
    }
}
