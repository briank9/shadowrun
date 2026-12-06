// STATUS: MATCH
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);

struct TimeStamp {
  unsigned long time;
  unsigned long field_4;
};

// FUNCTION: 006325a0
TimeStamp* w_timeGetTime(TimeStamp* p) {
  unsigned long t = timeGetTime();
  p->time = t;
  p->field_4 = 0;
  return p;
}
