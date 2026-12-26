// FLAGS: /O2 /Gy
extern "C" int __stdcall socket(int, int, int);
struct Ba4fe70 { Ba4fe70() throw(); virtual void a(); virtual void b(); virtual void c(); virtual int Op(); void Go() { Op(); } char p[0x1c]; };
struct O : Ba4fe70 { int s; O(int x); virtual int Op(); };
// FUNCTION: 00a518f0
O::O(int x) : s(x) { if (s == -1) { Go(); s = socket(2, 1, 0); } }
