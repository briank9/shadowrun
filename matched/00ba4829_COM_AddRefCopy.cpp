// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Iface {
  virtual int __stdcall AddRef();
};

// FUNCTION: 00ba4829
int __stdcall COM_AddRefCopy(Iface** src, Iface** dst) {
  *dst = 0;
  if (src == 0) return 0x80070057;
  Iface* p = *src;
  *dst = p;
  if (p != 0) p->AddRef();
  return 0;
}
