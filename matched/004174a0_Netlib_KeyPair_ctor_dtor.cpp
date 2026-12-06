// STATUS: 17.2% stores in order and the 7-element StrBuf array init; the original has the EH frame (push -1, handler, fs:[0], /GS cookie) and runs the array init last, which member init does not reproduce
struct KeyPair;

extern void* vt_CDedicatedServerGateway;   // 0xf0d17c
extern void* vt_0xf0cc38;
extern void* vt_0xf0cc40;
extern void* vt_0xf0cc48;

struct StrBuf {
  int field_0;
  StrBuf();
  ~StrBuf();
};

inline void* operator new[](unsigned int, void* p) { return p; }

struct KeyPair {
  char pad_0[0x1dc];
  StrBuf arr_1dc[7];
  KeyPair();
  KeyPair* ctor_dtor();
};

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 004174a0
KeyPair::KeyPair() {
  char* p = (char*)this;
  DW(0x4, 0);
  DW(0x8, 0);
  DW(0xc, 0);
  DW(0x10, 0);
  DW(0x14, 0);
  DW(0x18, 0);
  DW(0x1c, 0);
  DW(0x20, 0);
  DW(0x2c, 4);
  DW(0x30, 4);
  DW(0x38, 0);
  BY(0x34, 0);
  BY(0x25, 0);
  DW(0x4c, 0);
  BY(0x50, 0);
  VT(0x0, vt_CDedicatedServerGateway);
  BY(0x24, 1);
  DW(0x54, 0);
  DW(0x58, 0);
  DW(0x5c, 0);
  DW(0x60, 0);
  DW(0x64, 0);
  DW(0x68, 0);
  DW(0x6c, 0);
  DW(0x70, 0);
  DW(0x74, 0);
  DW(0x78, 0);
  DW(0x7c, 0);
  DW(0x80, 0);
  DW(0x84, 0);
  DW(0x88, 0);
  DW(0x8c, 0);
  DW(0x90, 0);
  DW(0x94, 0);
  DW(0x98, 0);
  DW(0xa8, 0);
  BY(0xb0, 0);
  VT(0xac, vt_0xf0cc38);
  BY(0xf0, 1);
  BY(0xfa, 1);
  BY(0x110, 0);
  VT(0x10c, vt_0xf0cc48);
  VT(0x150, vt_0xf0cc40);
  BY(0x194, 1);
  BY(0x154, 0);
  DW(0x1bc, 4);
  DW(0x1c0, 0x80000000);
  DW(0x1d0, 0);
  DW(0x1d4, 0);
  DW(0x1d8, 0);
}
KeyPair* KeyPair::ctor_dtor() {
  return this;
}
