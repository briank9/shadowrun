// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// NAME: Havok_FUN_00add280
// SIZE: 126
// DOES: [Memory] Gives every stored block back to the thread memory, then frees the node itself.
template<class T> __forceinline T J_(T x){return x ? x : x;}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct hkThreadMemory { char pad0[0x34]; int m_max; char pad1[0x70]; void* m_head; int m_count;
  void releaseRow(int row, int zero); void deallocateChunk(void* p, int n, int cls);
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tls); }
  __forceinline void put(void* p, int row) { if (m_count >= m_max) releaseRow(row, 0); void* h = m_head; m_count++; *(void**)p = h; m_head = p; } };
struct Node { int m_count; int pad; void* m_items[1]; void releaseAll(); };
// DOES: [Memory] Gives every stored block back to the thread memory, then frees the node itself.
// NOTE: J_() emits no code; it only keeps the item index in a register of its own.
// FUNCTION: 00add280
void Node::releaseAll() {
    // FILLER: J_() keeps the item index in its own register
    for (int i = 0; i < m_count; i++) { void* p = m_items[J_(i)]; if (p) hkThreadMemory::getInstance().put(p, 0xe); }
    int size = (short)m_count * 4 + 8; hkThreadMemory& m = hkThreadMemory::getInstance();
    m.deallocateChunk(this, size, 4);
}
