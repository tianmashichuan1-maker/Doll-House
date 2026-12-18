#include "Timer.h"
#include "DxLib.h"
#include <cmath>

Timer::Timer()
{
}

Timer::~Timer()
{
}

void Timer::Update()
{
    // 停止中ならカウントしない
    if (!_isRunning)
    {
        return;
    }

    // 残り時間から1フレーム分の時間を引く
    _remainingTime -= Time::DeltaTime();

    // 0秒未満にならないようにする
    if (_remainingTime <= 0.0f)
    {
        _remainingTime = 0.0f;
        _isRunning = false;
    }
}

void Timer::Start()
{
    // タイムアップ済みなら開始しない
    if (_remainingTime <= 0.0f)
    {
        return;
    }

    _isRunning = true;
}

void Timer::Stop()
{
    _isRunning = false;
}

void Timer::SetTime(float timeSeconds)
{
    if (timeSeconds < 0.0f)
    {
        timeSeconds = 0.0f;
    }

    _limitTime = timeSeconds;
    _remainingTime = timeSeconds;
}

void Timer::Reset()
{
    _remainingTime = _limitTime;
    _isRunning = false;
}

float Timer::GetRemainingTime() const
{
    return _remainingTime;
}

int Timer::GetRemainingSeconds() const
{
    return static_cast<int>(ceilf(_remainingTime));
}

bool Timer::IsTimeUp() const
{
    return _remainingTime <= 0.0f;
}

void Timer::Draw()
{
    DrawFormatString(DrawX,DrawY,GetColor(255, 255, 255),"TIME : %d",GetRemainingSeconds());
}
