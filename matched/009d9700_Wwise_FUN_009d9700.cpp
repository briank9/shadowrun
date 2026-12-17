// STATUS: MATCH
namespace AK { namespace MemoryMgr { void* Malloc(long poolId, unsigned long size); } }

struct WPool {
  char pad_0[4];
  long poolId;
  void* Alloc(unsigned long size);
};

// FUNCTION: 009d9700
void* WPool::Alloc(unsigned long size) {
  return AK::MemoryMgr::Malloc(poolId, size);
}
