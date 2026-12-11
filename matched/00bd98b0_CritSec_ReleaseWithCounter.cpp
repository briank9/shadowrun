// STATUS: 92.5% only global load order (mov ecx,[g] before push edi) differs
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Mgr {
  int pad0[3];
  char cs[28];
  int a, b;
  void Lock();
};
extern Mgr* g_mgr;
struct Ref {
  int tag;
  short cnt;
  unsigned short flags;
  void Release();
};
// FUNCTION: 00bd98b0
void Ref::Release() {
  if (tag != -0x2f) {
    Mgr* m = g_mgr;
    m->Lock();
    flags >>= 1;
    cnt += -1;
    if (cnt == 0) tag = -0xf;
    m->a = -1;
    m->b = -1;
    LeaveCriticalSection(m->cs);
  }
}


