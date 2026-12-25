// STATUS: MATCH
// DOES: [Network] Returns the bytes per second of a kind of network message; the rate is calculated again after the set interval.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Stat { int f00; unsigned m_cur, m_prev, m_rate, m_lastTime, m_interval;  };
Stat* __stdcall GetStat(int id);

// FUNCTION: 004f5980
unsigned int __stdcall UpdateRate(int id) {
  Stat* s = GetStat(id); unsigned now = GetTickCount(); unsigned last = s->m_lastTime; unsigned dt = now - last; if (dt > s->m_interval) { if (last == 0) { s->m_lastTime = now; return s->m_rate; } s->m_rate = (s->m_cur - s->m_prev) * 1000 / dt; s->m_prev = s->m_cur; s->m_lastTime = now; } return s->m_rate;
}
