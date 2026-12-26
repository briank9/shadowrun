// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Drops one owner of an open menu package; the last one closes its file and frees it.
// NAME: XuiPackageTransport_Release
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall SafeFree_Object(void* p);

struct Child {
  virtual void __stdcall Slot0();
  virtual void __stdcall Slot1();
};

struct RefObj {
  void* vt_0;
  Child* child;     // +4
  int pad_8[2];
  long refcount;   // +0x10
  void Obj_DestroyArrayAndSelf();
};

// FUNCTION: 00ba0968
long __stdcall RefObj_Release(RefObj* self) {
  long r = InterlockedDecrement(&self->refcount);
  if (r != 0) {
    return r;
  }
  if (self->child != 0) {
    self->child->Slot1();
  }
  self->Obj_DestroyArrayAndSelf();
  SafeFree_Object(self);
  return 0;
}
