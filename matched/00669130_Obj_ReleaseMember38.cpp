// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void Wrap_FreeWithAllocator(void* p);
struct Ref {
  virtual void v0();
  virtual void v1();
  long rc;
};
struct Obj {
  char pad_0[0x38];
  Ref* m;
  void Obj_ReleaseMember38();
};
// FUNCTION: 00669130
void Obj::Obj_ReleaseMember38() {
  if (m != 0) {
    m->v1();
    Ref* r = m;
    if (InterlockedDecrement(&r->rc) == 0) {
      Wrap_FreeWithAllocator(r);
    }
    m = 0;
  }
}
