// STATUS: MATCH
// DOES: [Containers] Frees the memory of an array and clears its fields.
// NAME: AkArray_Term_00992940
// Wwise::MemoryMgr_FreeSimple: AkArray::Term(): release the item buffer to the default pool, reset, AK_Success.
namespace AK { namespace MemoryMgr { int Free(int poolId, void* p); } }
extern int g_DefaultPoolId;                            // DAT_01106dd8

struct AkArray {
  int m_ulReserved;                                    // +0x00
  void* m_pItems;                                      // +0x04
  void* m_pEnd;                                        // +0x08
  int Term();
};

// FUNCTION: 00992940
int AkArray::Term() {
  if (m_pItems) {
    m_pEnd = m_pItems;
    AK::MemoryMgr::Free(g_DefaultPoolId, m_pItems);
    m_pItems = 0;
    m_pEnd = 0;
    m_ulReserved = 0;
  }
  return 1;
}
