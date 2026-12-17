// STATUS: MATCH
namespace AK { namespace MemoryMgr { void* Malloc(long poolId, unsigned long size); } }

struct WInner { char pad_0[0x74]; long pool_74; };

struct WCtx {
  char pad_0[0x68];
  WInner* inner_68;
  int pad_6c;
  unsigned long size_70;
  void* Get();
  long Pool() { return inner_68->pool_74; }
};

// FUNCTION: 009db9d0
void* WCtx::Get() {
  WInner* in = inner_68; unsigned long s = size_70; return AK::MemoryMgr::Malloc(in->pool_74, s);
}
