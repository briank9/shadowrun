// STATUS: MATCH
// FLAGS: /O1 /Gy
struct RefObj {
  virtual int __stdcall AddRef();
  virtual int __stdcall Release();
};

struct Holder {
  char pad_0[0x1c];
  RefObj* ref;      // +0x1c
};

// FUNCTION: 00ba0fcc
int __stdcall Obj_ReplaceRefcountedPtr(Holder* self, RefObj* nr) {
  RefObj* old = self->ref;
  if (old != 0) old->Release();
  self->ref = nr;
  if (nr != 0) nr->AddRef();
  return 0;
}
