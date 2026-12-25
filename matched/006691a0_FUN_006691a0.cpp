// STATUS: MATCH (automatch: twin of 00670af0)
// DOES: [Core] Returns the address of the byte at offset 4 of an object; when the byte is zero, virtual function 0 of the object is called first.
struct Inner {
  virtual void Release();
  char flag;
};

struct Holder {
  Inner* ptr;
  char* GetSharedPtrRef();
};

// FUNCTION: 006691a0
char* Holder::GetSharedPtrRef() {
  Inner* p = ptr;
  if (!p->flag) {
    p->Release();
  }
  return &p->flag;
}
