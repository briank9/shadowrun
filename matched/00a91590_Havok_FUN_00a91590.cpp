// STATUS: MATCH
// cdecl(arg): pool = GetPool(g_pool_global) via an imported stdcall function; pool->DestroyPool(arg).
struct Pool {
  void DestroyPool(int v);
};

extern int g_pool_global_195b754;
__declspec(dllimport) Pool* __stdcall GetPool(int key);

// FUNCTION: 00a91590
void Havok_FUN_00a91590(int arg) {
  Pool* p = GetPool(g_pool_global_195b754);
  p->DestroyPool(arg);
}
