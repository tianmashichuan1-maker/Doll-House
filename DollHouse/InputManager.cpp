#include "InputManager.h"
#include <cstring>

char InputManager::key[256] = {};
char InputManager::oldKey[256] = {};

void InputManager::Update()
{
    memcpy(oldKey, key, 256);
    GetHitKeyStateAll(key);
}

bool InputManager::Press(int keyCode)
{
    return key[keyCode];
}

bool InputManager::Trigger(int keyCode)
{
    return key[keyCode] && !oldKey[keyCode];
}