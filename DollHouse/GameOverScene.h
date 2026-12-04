#pragma once
#include "MenuSceneBase.h"

class GameOverScene : public MenuSceneBase
{
public:
	GameOverScene();
	~GameOverScene();
	void Draw() override;

private:
	int hImage;
	void ExecuteMenu(int index) override;
};
