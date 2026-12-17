// STATUS: 12.9% original keeps n in ebx loaded before this (esi); ours reads n from stack, cnt/loop reload differ
namespace AK { namespace MemoryMgr { void* Malloc(int poolId, unsigned long size); int Free(int poolId, void* p); } }
extern int g_DefaultPoolId;
struct AkIntArray {
  int m_ulReserved;
  int* m_pItems;
  int* m_pEnd;
  bool Grow(unsigned n);
};
// FUNCTION: 0099f830
bool AkIntArray::Grow(unsigned n) {
  int r = m_ulReserved + n;
  int* p = (int*)AK::MemoryMgr::Malloc(g_DefaultPoolId, 4 * r);
  if (!p) return false;
  int cnt = m_pEnd - m_pItems;
  if (m_pItems) {
    for (int i = 0; i < cnt; i++) p[i] = m_pItems[i];
    AK::MemoryMgr::Free(g_DefaultPoolId, m_pItems);
  }
  m_pItems = p;
  m_pEnd = p + cnt;
  m_ulReserved = r;
  return true;
}
