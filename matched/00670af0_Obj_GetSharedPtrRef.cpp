// STATUS: MATCH
struct Inner {
  virtual void Release();
  char flag;
};

struct Holder {
  Inner* ptr;
  char* GetSharedPtrRef();
};

// FUNCTION: 00670af0
char* Holder::GetSharedPtrRef() {
  Inner* p = ptr;
  if (!p->flag) {
    p->Release();
  }
  return &p->flag;
}
