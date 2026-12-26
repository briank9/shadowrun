// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives short-lived memory of the menu library back, guarded for several threads.
// NAME: XuiTemp_FreeLocked
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void __stdcall Release_427720(unsigned p);
struct PoolState {
  char cs[0x28];
  unsigned base;
  int count;
  int flag;
};
extern PoolState g_pool;
// FUNCTION: 00b75333
void __stdcall Pool_FreeSlotLocked(unsigned p)
{
  EnterCriticalSection(g_pool.cs);
  if (p < g_pool.base || p >= g_pool.base + 0x1000) {
    Release_427720(p);
  } else {
    if (--g_pool.count == 0) g_pool.flag = 0;
  }
  LeaveCriticalSection(g_pool.cs);
}