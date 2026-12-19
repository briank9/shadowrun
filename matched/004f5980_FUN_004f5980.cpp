// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Stat {
  int f00;
  unsigned int m_cur;
  unsigned int m_prev;
  unsigned int m_rate;
  unsigned long m_lastTime;
  unsigned long m_interval;
};
Stat* __stdcall GetStat(int id);
// FUNCTION: 004f5980
unsigned int __stdcall UpdateRate(int id) {
  Stat* s = GetStat(id);
  unsigned long now = GetTickCount();
  unsigned long old = s->m_lastTime;
  unsigned long dt = now - old;
  if (dt > s->m_interval) {
    s->m_lastTime = now;
    if (old != 0) {
      unsigned int cur = s->m_cur;
      unsigned int d = cur - s->m_prev;
      s->m_rate = (d * 1000) / dt;
      s->m_prev = cur;
    }
  }
  return s->m_rate;
}
