#include "Box.h"
#include "DxLib.h"

Box::Box()
{
	hImage = LoadGraph("image/bird.png");

    gridX = START_GRID_X;
    gridY = START_GRID_Y;
}

Box::~Box()
{
    if (hImage != -1)
    {
        DeleteGraph(hImage);
    }
}

void Box::Reset()
{
    // î†ÇÃà íuÇèâä˙à íuÇ…ñﬂÇ∑
    gridX = START_GRID_X;
    gridY = START_GRID_Y;
}

void Box::Move(float dx, float dy)
{
    gridX += dx;
    gridY += dy;
}

void Box::Update()
{
}

RECT Box::GetAABB() const
{
    int pixelX = gridX * TILE_SIZE;
    int pixelY = gridY * TILE_SIZE;

    RECT rc =
    {
        pixelX,
        pixelY,
        pixelX + TILE_SIZE,
        pixelY + TILE_SIZE
    };

    return rc;
}

void Box::Draw()
{
    int pixelX = gridX * TILE_SIZE;
    int pixelY = gridY * TILE_SIZE;

    DrawRectGraph(pixelX, pixelY, 0, 0, TILE_SIZE, TILE_SIZE, hImage, TRUE);
}
