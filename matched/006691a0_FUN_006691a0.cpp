// STATUS: MATCH (automatch: twin of 00670af0)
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
