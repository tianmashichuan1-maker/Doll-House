#pragma once
#include "MenuSceneBase.h"

class GameClearScene : public MenuSceneBase
{
public:
	GameClearScene();
	~GameClearScene();
	void Draw() override;

private:
	int hImage;
	void ExecuteMenu(int index) override;
};
