// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Replaces the object at +0x1C of a package stream and keeps count of the owners. Probably: the transport that opened it.
// NAME: XuiPackageStream_SetParent
struct RefObj {
  virtual int __stdcall AddRef();
  virtual int __stdcall Release();
};

struct Holder {
  char pad_0[0x1c];
  RefObj* ref;      // +0x1c
};

// FUNCTION: 00b9fddc
int __stdcall Obj_ReplaceRefcountedPtr(Holder* self, RefObj* nr) {
  RefObj* old = self->ref;
  if (old != 0) old->Release();
  self->ref = nr;
  if (nr != 0) nr->AddRef();
  return 0;
}
