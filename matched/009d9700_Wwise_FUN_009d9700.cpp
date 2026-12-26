// STATUS: MATCH
// DOES: [Memory] Gets the argument bytes from the sound memory pool the value at +0x04 of the object and returns the new memory; virtual function 00 in the vtable 00f65800.
// NAME: Wwise_Mem_Get_009d9700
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
