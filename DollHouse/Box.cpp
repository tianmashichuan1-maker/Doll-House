#include "Box.h"
#include "DxLib.h"

Box::Box()
{
	hImage = LoadGraph("image/bird.png");

    m_x = START_X;
    m_y = START_Y;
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
    m_x = START_X;
    m_y = START_Y;
}

void Box::Move(float dx, float dy)
{
    m_x += dx;
    m_y += dy;
}

void Box::Update()
{
}

RECT Box::GetAABB() const
{
    RECT rc;
    rc.left = static_cast<int>(m_x);
    rc.top = static_cast<int>(m_y);
    rc.right = static_cast<int>(m_x) + BOX_SIZE;
    rc.bottom = static_cast<int>(m_y) + BOX_SIZE;
    return rc;
}

void Box::Draw()
{
    DrawRectGraph(static_cast<int>(m_x), static_cast<int>(m_y), 0, 0, BOX_SIZE, BOX_SIZE, hImage, TRUE);
}
