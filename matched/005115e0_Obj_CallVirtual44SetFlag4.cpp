// STATUS: MATCH (o->vf17(this); o->m_flags |= 4;)
// DOES: [Animation] Hands the object to virtual function 17 of the given element and sets the bit 4 in the flags of that element.
// FUNCTION: 0x005115e0
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Mgr;
struct Obj {
  V16(v0)
  virtual void vf16();
  virtual void vf17(Mgr* m); // +0x44
  char pad[0x84 - 4];
  int m_flags;
};
struct Mgr {
  void CallAndSet(Obj* o);
};
void Mgr::CallAndSet(Obj* o) {
  o->vf17(this);
  o->m_flags |= 4;
}
