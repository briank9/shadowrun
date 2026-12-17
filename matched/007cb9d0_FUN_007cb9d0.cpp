// STATUS: MATCH
struct Plat {
  void Init();
  void Set(int v);
};

extern void* g_mgr_007cb9d0;

// FUNCTION: 007cb9d0
bool Plat_007cb9d0(Plat* p) {
  ((void (__thiscall*)(void*, int))((*(void***)g_mgr_007cb9d0)[0x130 / 4]))(g_mgr_007cb9d0, 0);
  p->Init();
  p->Set(3);
  return true;
}
