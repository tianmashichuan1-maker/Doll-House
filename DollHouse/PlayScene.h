#pragma once
#include "SceneBase.h"
#include "Timer.h"

class Player;
class Box;

class PlayScene : public SceneBase
{
public:
	PlayScene();
	~PlayScene();
	void Update() override;
	void Draw() override;

private:
    Player* _player;
    Box* _box;
    Timer _timer;

    //éûä‘êßå¿
    static constexpr float TimeLimitSeconds = 10.0f;

    static constexpr int PauseAlpha = 180;

    // É|Å[ÉYèÛë‘
    bool _isPaused = false;

    int _oldEsc = 0;
};
