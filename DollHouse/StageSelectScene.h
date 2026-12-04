#pragma once
#include "MenuSceneBase.h"

class StageSelectScene : public MenuSceneBase
{
public:
	StageSelectScene();
	~StageSelectScene();
	void Draw() override;

private:
	int hImage;

	void ExecuteMenu(int index) override;
};
