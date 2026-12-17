// STATUS: 13.8% partial; see log
extern void* g_mgr_536560;
extern int g_counter_536560;

struct Obj536560 {
  int first;
  void Fn();
};

// FUNCTION: 00536560
void Obj536560::Fn() {
  void* m = g_mgr_536560;
  ((void (__thiscall*)(void*, int))((*(void***)m)[0x8c / 4]))(m, first);
  g_counter_536560--;
}
