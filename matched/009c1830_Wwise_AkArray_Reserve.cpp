// STATUS: MATCH
// DOES: [Containers] Gets the memory for an array of 4-byte entries; returns 1, or 2 when there is not enough.
// Wwise AkArray::Reserve(n): allocate 4*n bytes from the default pool when n != 0.
namespace AK { namespace MemoryMgr { void* Malloc(int poolId, unsigned long size); } }
extern int g_DefaultPoolId;                            // DAT_01106dd4

struct AkArray {
  int m_ulReserved;                                    // +0x00
  void* m_pItems;                                      // +0x04
  void* m_pEnd;                                        // +0x08
  int Reserve(unsigned n);
};

// FUNCTION: 009c1830
int AkArray::Reserve(unsigned n) {
  if (n) {
    void* p = AK::MemoryMgr::Malloc(g_DefaultPoolId, 4 * n);
    m_pItems = p;
    m_pEnd = p;
    if (!p) return 2;
    m_ulReserved = n;
  }
  return 1;
}
