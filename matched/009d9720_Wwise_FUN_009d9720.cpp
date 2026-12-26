// STATUS: MATCH
// DOES: [Memory] Gives the argument back to its sound memory pool; virtual function 01 in the vtable 00f65800.
// NAME: HkMem_Free_009d9720
namespace AK { namespace MemoryMgr { int Free(long poolId, void* p); } }

struct WPool2 {
  char pad_0[4];
  long poolId;
  void Release(void* p);
};

// FUNCTION: 009d9720
void WPool2::Release(void* p) {
  AK::MemoryMgr::Free(poolId, p);
}
