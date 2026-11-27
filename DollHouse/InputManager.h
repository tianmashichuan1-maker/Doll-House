#pragma once
#include "DxLib.h"

class InputManager
{
public:

    static void Update();

    static bool Press(int key);
    static bool Trigger(int key);

private:

    static char key[256];
    static char oldKey[256];
};