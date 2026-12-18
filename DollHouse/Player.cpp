#include "Player.h"
#include "Screen.h"
#include "Box.h"

Player::Player()
{
	_hImage = LoadGraph("image/aoi.png");
	_gridX = StartGridX;
	_gridY = StartGridY;
	_box = nullptr;

	_oldD = 0;
	_oldA = 0;
	_oldW = 0;
	_oldS = 0;
}

Player::~Player()
{
	if (_hImage != -1)
	{
		DeleteGraph(_hImage);
	}
}

// プレイヤーの位置を初期位置に戻す
void Player::Reset()
{
	_gridX = StartGridX;
	_gridY = StartGridY;

	/*_oldD = 0;
	_oldA = 0;
	_oldW = 0;
	_oldS = 0;*/
}

void Player::SetBox(Box* targetBox)
{
	_box = targetBox;
}

void Player::Update()
{
	if (_box == nullptr)
	{
		return;
	}

	int moveX = 0;
	int moveY = 0;

	int keyD = CheckHitKey(KEY_INPUT_D);
	int keyA = CheckHitKey(KEY_INPUT_A);
	int keyW = CheckHitKey(KEY_INPUT_W);
	int keyS = CheckHitKey(KEY_INPUT_S);

	// 押した瞬間だけ反応
	if (keyD && !_oldD)
	{
		moveX = 1;
	}
	else if (keyA && !_oldA)
	{
		moveX = -1;
	}
	else if (keyW && !_oldW)
	{
		moveY = -1;
	}
	else if (keyS && !_oldS)
	{
		moveY = 1;
	}

	int nextX = _gridX + moveX;
	int nextY = _gridY + moveY;


	// 箱に当たるか
	if (nextX == _box->GetGridX() &&nextY == _box->GetGridY())
	{
		_box->Move(moveX, moveY);
	}

	_gridX = nextX;
	_gridY = nextY;
	
	// 状態保存
	_oldD = keyD;
	_oldA = keyA;
	_oldW = keyW;
	_oldS = keyS;
}

void Player::Draw()
{
	DrawRectGraph(_gridX * TileSize, _gridY * TileSize, 0, 0, TileSize, TileSize, _hImage, TRUE);
}
