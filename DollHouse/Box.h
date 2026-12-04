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

	//当たり判定
	RECT GetAABB() const;

private:
	int hImage;

	// 現在座標
	float m_x;
	float m_y;

	// 初期位置
	static constexpr float START_X = 500.0f;
	static constexpr float START_Y = 250.0f;

	// 当たり判定サイズ
	static constexpr int BOX_SIZE = 64;
};

