// STATUS: MATCH
// DOES: [Havok] Takes a small block from the thread memory (refills its free list when empty) and constructs a global object with 1000 in it; 0 when there is no memory.
// FLAGS: /O2 /Gy /MD
// FUNCTION: 00bd96f0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls; // 0x195b754
struct hkThreadMemory { char p0[0x58]; void** m_free; int m_count; void* onRowEmpty(int row); // 0xa49b60
  __forceinline void* allocateRow4() { void** n = m_free; if (n) { m_count--; m_free = (void**)*n; return n; } return onRowEmpty(4); } };
struct hkCriticalSection609a40 { char p[0x10]; hkCriticalSection609a40(int n); static __forceinline void* operator new(unsigned int) throw() { hkThreadMemory& m = *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); return m.allocateRow4(); } }; // 0x609a40
extern hkCriticalSection609a40* g_object; // 0x198978c
void __cdecl CreateGlobal() { g_object = new hkCriticalSection609a40(1000); }
