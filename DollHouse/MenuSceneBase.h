#pragma once
#include "SceneBase.h"
#include <vector>
#include <string>

class MenuSceneBase : public SceneBase
{
public:
    virtual void Update() override;
    virtual void Draw() override;

protected:
    struct MenuItem
    {
        std::string text;
    };

    std::vector<MenuItem> m_menu;
    int m_select = 0;

    virtual void ExecuteMenu(int index) = 0;

    int menuPosX = 100;
    int menuPosY = 350;
    int menuSpaceY = 50;
};
