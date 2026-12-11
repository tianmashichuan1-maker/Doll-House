#pragma once
#include "GameObject.h"

class Box : public GameObject
{
public:
	Box();
	~Box();
	void Update() override;
	void Draw() override;
	void Reset();
	void Move(float dx, float dy);

	//ìñÇΩÇËîªíË
	RECT GetAABB() const;

	int GetGridX() const { return gridX; }
	int GetGridY() const { return gridY; }

private:
	int hImage;

	// É}ÉXç¿ïW
	int gridX;
	int gridY;

	// íËêî
	static constexpr int TILE_SIZE = 64;

	static constexpr int START_GRID_X = 7;
	static constexpr int START_GRID_Y = 4;
};

