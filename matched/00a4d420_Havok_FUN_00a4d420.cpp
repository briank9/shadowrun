// STATUS: MATCH
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_havokTlsIndex;
struct PoolMgr {
  void DestroyRange(int bytes, int b);
};

// FUNCTION: 00a4d420
void Havok_Pool_Destroy(int a, int b) {
  PoolMgr* m = (PoolMgr*)TlsGetValue(g_havokTlsIndex);
  m->DestroyRange(8 * a, b);
}
