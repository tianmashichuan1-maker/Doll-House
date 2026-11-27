#include "StageSelectScene.h"
#include "InputManager.h"

StageSelectScene::StageSelectScene()
{
	hImage = LoadGraph("Image/StageSelect.png");
}

StageSelectScene::~StageSelectScene()
{
}

void StageSelectScene::Update()
{
	if (InputManager::Trigger(KEY_INPUT_T))
	{
		SceneManager::ChangeScene("TITLE");
	}

	if (InputManager::Trigger(KEY_INPUT_P))
	{
		SceneManager::ChangeScene("PLAY");
	}
}

void StageSelectScene::Draw()
{
	DrawGraph(20, 30, hImage, TRUE);
	DrawString(100, 300, "Push [T]Key To Title", GetColor(255, 255, 255));
	DrawString(100, 400, "Push [P]Key To Play", GetColor(255, 255, 255));
}
