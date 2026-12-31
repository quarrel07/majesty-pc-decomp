#include "rw/timer.h"
#include <time.h>

RWTimer::RWTimer()
{
  startTime_ = 0;
  stopTime_ = 0;
  isStopped_ = 1;
}

double RWTimer::elapsedTime() const
{
  return (isStopped_ ? stopTime_ : absoluteTime()) - startTime_;
}

void RWTimer::reset()
{
  startTime_ = 0;
  stopTime_ = 0;
  isStopped_ = 1;
}

void RWTimer::start()
{
  startTime_ = absoluteTime() - elapsedTime();
  isStopped_ = FALSE;
}

void RWTimer::stop()
{
  stopTime_ = RWTimer::absoluteTime();
  isStopped_ = 1;
}

double RWTimer::absoluteTime()
{
  return (double)clock() / (double)CLOCKS_PER_SEC;
}
