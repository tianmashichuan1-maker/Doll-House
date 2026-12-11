#pragma once
#include "GameObject.h"

class Box;

class Player :public GameObject
{
public:
	Player();
	~Player();
	void Update() override;
	void Draw() override;
	void Reset();

	void SetBox(Box* b);

	//ìñÇΩÇËîªíË
	RECT GetAABB() const;

	int GetGridX() const { return gridX; }
	int GetGridY() const { return gridY; }

private:
	int hImage;

	// É}ÉXç¿ïW
	int gridX;
	int gridY;

	int oldD;
	int oldA;
	int oldW;
	int oldS;

	Box* box;

	static constexpr int TILE_SIZE = 64;

	static constexpr int START_GRID_X = 15;
	static constexpr int START_GRID_Y = 8;

};

