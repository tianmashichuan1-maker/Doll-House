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

	void SetBox(Box* targetBox);

	int GetGridX() const { return _gridX; }
	int GetGridY() const { return _gridY; }

private:
	int _hImage;

	// É}ÉXç¿ïW
	int _gridX;
	int _gridY;

	int _oldD;
	int _oldA;
	int _oldW;
	int _oldS;

	Box* _box;

	static constexpr int TileSize = 64;

	static constexpr int StartGridX = 15;
	static constexpr int StartGridY = 8;

};

