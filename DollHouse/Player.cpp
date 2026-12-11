#include "Player.h"
#include "Screen.h"
#include "Box.h"

Player::Player()
{
	hImage = LoadGraph("image/aoi.png");
	gridX = START_GRID_X;
	gridY = START_GRID_Y;
	box = nullptr;

	oldD = 0;
	oldA = 0;
	oldW = 0;
	oldS = 0;
}

Player::~Player()
{
	if (hImage != -1)
	{
		DeleteGraph(hImage);
	}
}

// プレイヤーの位置を初期位置に戻す
void Player::Reset()
{
	gridX = START_GRID_X;
	gridY = START_GRID_Y;
}

void Player::SetBox(Box* b)
{
	box = b;
}

void Player::Update()
{
	if (box == nullptr) return;

	float moveX = 0.0f;
	float moveY = 0.0f;

	int d = CheckHitKey(KEY_INPUT_D);
	int a = CheckHitKey(KEY_INPUT_A);
	int w = CheckHitKey(KEY_INPUT_W);
	int s = CheckHitKey(KEY_INPUT_S);

	// 押した瞬間だけ反応
	if (d && !oldD)
	{
		moveX = 1;
	}
	else if (a && !oldA)
	{
		moveX = -1;
	}
	else if (w && !oldW)
	{
		moveY = -1;
	}
	else if (s && !oldS)
	{
		moveY = 1;
	}

	int nextX = gridX + moveX;
	int nextY = gridY + moveY;


	// 箱に当たるか
	if (nextX == box->GetGridX() &&nextY == box->GetGridY())
	{
		box->Move(moveX, moveY);
	}

	gridX = nextX;
	gridY = nextY;
	
	// 状態保存
	oldD = d;
	oldA = a;
	oldW = w;
	oldS = s;
}

void Player::Draw()
{
	DrawRectGraph(gridX * TILE_SIZE, gridY * TILE_SIZE, 0, 0, TILE_SIZE, TILE_SIZE, hImage, TRUE);
}
