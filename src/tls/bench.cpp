#include "rw/bench.h"
#include "rw/timer.h"
#include <iostream>
#include <iostream>
#include <stdlib.h>
#include <string.h>
static const char* compilerName =
#include "100767ec.h"
;
static const char* memoryModel;

RWBench::RWBench(double d, unsigned long ul, const char* s) : timeToTest_(d), innerLoops_(ul), delta_(0)
{
  machine_ = 0;
  size_t i;
  if (s) {
    i = strlen(s) + 1;
    machine_ = new char[i];
    strcpy(machine_, s);
  }
}

RWBench::~RWBench()
{
  delete machine_;
}

void RWBench::go()
{
  RWTimer timer2;
  outerLoops_ = 0;
  timer2.start();
  do {
    doLoop(innerLoops_);
    outerLoops_++;
  } while (timer2.elapsedTime() < timeToTest_);
  timer2.stop();
  RWTimer timer1;
  unsigned long x = outerLoops_;
  timer1.start();
  while (x--) {
    idleLoop(innerLoops_);
    if (timer1.elapsedTime() >= timeToTest_) break;
  }
  timer1.stop();
  delta_ = timer2.elapsedTime() - timer1.elapsedTime();
}

void RWBench::parse(const char* s)
{
  const char* white = " \t\n";
  char* argv[256];
  argv[0] = 0;
  int argcs = 1;
  size_t len_o = strlen(s) + 1;
  char* lineN = new char[len_o];
  strcpy(lineN, s);
  char* pNN = lineN;
  size_t n_n_i;
  n_n_i = strspn(pNN, white);
  pNN += n_n_i;
  while (pNN && argcs < sizeof(argv)/sizeof(argv[0])) {
    argv[argcs++] = pNN;
    pNN = strpbrk(pNN, white);
    if (pNN) {
      n_n_i = strspn(pNN, white);
      *pNN = 0;
      pNN += n_n_i;
    }
  }
  parse(argcs, argv);
  delete[] lineN;
}

void RWBench::parse(int i, char**const p)
{
  if (i > 1) {
    timeToTest_ = atof(p[1]);
  }
  if (i > 2) innerLoops_ = atol(p[2]);
  size_t n;
  if (i > 3) {
    delete machine_;
    n = strlen(p[3]) + 1;
    machine_ = new char[n];
    strcpy(machine_, p[3]);
  }
}

void RWBench::idleLoop(unsigned long ul)
{
  while (ul--) {
  }
}

void RWBench::where(std::ostream& strm) const
{
  strm << compilerName;
  if (memoryModel) strm << memoryModel << " memory model.";
  strm << std::endl;
  if (machine_) {
    strm << machine_ << std::endl;
  } else {
    strm << std::endl;
  }
}

void RWBench::what(std::ostream& strm) const
{
  strm << "Nothing\n";
}

void RWBench::report(std::ostream& strm) const
{
  std::locale* locale2 = strm.getloc() == std::locale("C") ? &strm.imbue(std::locale::classic()) : 0;
  where(strm);
  what(strm);
  strm << std::endl;
  strm << "Iterations:                 " << outerLoops_ << std::endl;
  strm << "Inner loop operations:      " << innerLoops_ << std::endl;
  strm << "Total operations:           " << ops() << std::endl;
  strm << "Elapsed (user) time:        " << time() << std::endl;
  if (time() != 0.0) {
    if (opsRate() < 1000.0) {
      strm << "Operations per second:      " << opsRate();
    } else if (kiloOpsRate() < 1000.0) {
      strm << "Kilo-operations per second: " << kiloOpsRate();
    } else {
      strm << "Mega-operations per second: " << megaOpsRate();
    }
  } else {
    strm << "Operations per second:      ********";
  }
  strm << "\n\n" << std::flush;
  if (locale2) strm.imbue(*locale2);
}

double RWBench::setDuration(double d)
{
  double temp = timeToTest_;
  timeToTest_ = d;
  return temp;
}

unsigned long RWBench::setInnerLoops(unsigned long ul)
{
  unsigned long val = innerLoops_;
  innerLoops_ = ul;
  return val;
}

double RWBench::time() const
{
  return delta_;
}

unsigned long RWBench::outerLoops() const
{
  return outerLoops_;
}

double RWBench::ops() const
{
  return (double)outerLoops_ * (double)innerLoops_;
}

double RWBench::opsRate() const
{
  return ops() / time();
}

double RWBench::kiloOpsRate() const
{
  return opsRate() / 1000.0;
}

double RWBench::megaOpsRate() const
{
  return kiloOpsRate() / 1000.0;
}
