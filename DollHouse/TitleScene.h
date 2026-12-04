#pragma once
#include "MenuSceneBase.h"

class TitleScene : public MenuSceneBase
{
public:
    TitleScene();
    ~TitleScene();
    void Draw() override;

private:

    int hImage;

    void ExecuteMenu(int index) override;
};
