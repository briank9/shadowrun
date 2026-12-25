// STATUS: MATCH
// DOES: [Memory] Gives memory back to the memory object of the network library (memory category 0x16).
// Global_VCall10Code16: calls virtual slot 4 (+0x10) of the global object with (param, MemTag(0x16)).
struct MemTag {
  int v;
  MemTag(int x) : v(x) {}
  MemTag(const MemTag& o) : v(o.v) {}
};

struct GlobalObj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void Slot4(int p, MemTag tag);
};

extern GlobalObj* g_global_obj;   // [0x153caa8]

// FUNCTION: 006317a0
void Global_VCall10Code16(int param_1) {
  GlobalObj* o = g_global_obj;
  o->Slot4(param_1, MemTag(0x16));
}
