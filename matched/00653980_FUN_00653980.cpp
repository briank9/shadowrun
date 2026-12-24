// STATUS: MATCH (automatch: twin of 00658880)
// DOES: [Memory] Frees the memory of a ring list of session ids.
// NAME: SessionIdRing_Destroy
// FUN_00653980: member; calls virtual slot 4 of the global object with (this->+0x10, MemTag(0x35)).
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

struct Code35Owner {
  char pad_0[0x10];
  int field_10;
  void FUN_00653980();
};

// FUNCTION: 00653980
void Code35Owner::FUN_00653980() {
  GlobalObj* o = g_global_obj;
  o->Slot4(field_10, MemTag(0x35));
}
