#pragma once
#include "Time.h"

class Timer
{
public:
	Timer();
	~Timer();
	void Update();
	void Draw();
	void Start();
	void Stop();
	void SetTime(float timeSeconds);
	void Reset();
	
	float GetRemainingTime() const;
	int GetRemainingSeconds() const;
	bool IsTimeUp() const;

private:
	float _limitTime = 0.0f;
	float _remainingTime = 0.0f;
	bool _isRunning = false;

	static constexpr int DrawX = 500;
	static constexpr int DrawY = 20;
};

