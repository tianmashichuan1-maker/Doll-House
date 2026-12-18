#include "Box.h"
#include "DxLib.h"

Box::Box()
{
	_hImage = LoadGraph("image/bird.png");

    _gridX = StartGridX;
    _gridY = StartGridY;
}

Box::~Box()
{
    if (_hImage != -1)
    {
        DeleteGraph(_hImage);
    }
}

void Box::Reset()
{
    // リスタート時に箱を初期配置へ戻すため
    _gridX = StartGridX;
    _gridY = StartGridY;
}

void Box::Move(int dx, int dy)
{
    _gridX += dx;
    _gridY += dy;
}

void Box::Update()
{
}

RECT Box::GetAABB() const
{
    int pixelX = _gridX * TileSize;
    int pixelY = _gridY * TileSize;

    RECT collisionRect =
    {
        pixelX,
        pixelY,
        pixelX + TileSize,
        pixelY + TileSize
    };

    return collisionRect;
}

void Box::Draw()
{
    int pixelX = _gridX * TileSize;
    int pixelY = _gridY * TileSize;

    DrawRectGraph(pixelX, pixelY, 0, 0, TileSize, TileSize, _hImage, TRUE);
}
