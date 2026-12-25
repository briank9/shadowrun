// STATUS: MATCH
// DOES: [Network] Gives memory back to the memory object of the network library (memory category 0x71); virtual function 11 of sr::CSrMessageBasedQosManager.
// sr::CSrMessageBasedQosManager::vf0B: g_allocator->Free(arg, MemTag(0x71))
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct CSrMessageBasedQosManager {
  void vf0B(void* p);
};

// FUNCTION: 00787410
void CSrMessageBasedQosManager::vf0B(void* p) {
  Allocator* a = g_allocator;
  a->Free(p, MemTag(0x71));
}
