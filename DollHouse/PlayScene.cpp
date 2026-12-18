#include "PlayScene.h"
#include "Player.h"
#include "Box.h"
#include "Screen.h"

PlayScene::PlayScene()
{
	// プレイヤーと箱をこのシーンで管理するため
	_player = new Player();
	_box = new Box();

	_player->SetBox(_box);
	_timer.SetTime(TimeLimitSeconds);
	_timer.Start();

	_isPaused = false;
}

PlayScene::~PlayScene()
{
	delete _player;
	delete _box;
}

void PlayScene::Update()
{
	int keyEsc = CheckHitKey(KEY_INPUT_ESCAPE);

	// ESC押下瞬間
	if (keyEsc && !_oldEsc)
	{
		_isPaused = !_isPaused;
	}

	_oldEsc = keyEsc;

	if (_isPaused)
	{
		if (CheckHitKey(KEY_INPUT_P))
		{
			_isPaused = false;
		}

		if (CheckHitKey(KEY_INPUT_T))
		{
			SceneManager::ChangeScene("TITLE");
		}

		return;
	}

	_timer.Update();

	if (_timer.IsTimeUp())
	{
		SceneManager::ChangeScene("GAMEOVER");
		return;
	}

	// プレイヤーを操作できるようにするため
		_player->Update();

	// ステージを最初からやり直せるようにするため
	if (CheckHitKey(KEY_INPUT_R)) 
	{
		_player->Reset();
		_box->Reset();
	}
}


void PlayScene::Draw()
{
	_player->Draw();
	_box->Draw();
	_timer.Draw();

	DrawString(100, 420, "Push [R]Key To Reset", GetColor(255, 255, 255));
	DrawString(100, 400, "Push [ESC] Key To Pause", GetColor(255, 255, 255));

	if (_isPaused)
	{
		SetDrawBlendMode(DX_BLENDMODE_ALPHA, PauseAlpha);
		DrawBox(0, 0, Screen::WIDTH,Screen::HEIGHT, GetColor(0, 0, 0), TRUE);
		SetDrawBlendMode(DX_BLENDMODE_NOBLEND, 0);
		DrawString(850, 400, "PAUSE", GetColor(255, 255, 255));
		DrawString(760, 500, "P : Resume", GetColor(255, 255, 255));
		DrawString(760, 550, "T : Title", GetColor(255, 255, 255));
	}
}
