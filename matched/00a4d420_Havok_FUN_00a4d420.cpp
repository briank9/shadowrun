// STATUS: MATCH
// DOES: [Memory] Gets the first argument times 8 bytes from the Havok memory of the thread and returns the new memory.
// NAME: Havok_Mem_Get_00a4d420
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
