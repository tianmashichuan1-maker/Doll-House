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
	void Move(int dx, int dy);

	//“–‚½‚è”»’è
	RECT GetAABB() const;

	int GetGridX() const { return _gridX; }
	int GetGridY() const { return _gridY; }

private:
	int _hImage;

	// ƒ}ƒXÀ•W
	int _gridX;
	int _gridY;

	// ’è”
	static constexpr int TileSize = 64;

	static constexpr int StartGridX = 7;
	static constexpr int StartGridY = 4;
};

