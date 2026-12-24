// STATUS: MATCH
// DOES: [Network] Creates the message for a test of the connection to another machine.
// NAME: sr::CSrMessageBasedQosManager::CreateRequest
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
extern int g_193f75c;
extern void* vt_PortAddress;   // 0xf0f4ec
extern void* vt_MsgT;          // 0xf3bcfc
struct ChecksumObj { unsigned short XorFourShorts(); };
extern ChecksumObj* g_ChecksumObj;
struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define WD(off, v) *(unsigned short*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)
struct PortA { void* vt; char b; void Init() { b = 0; vt = &vt_PortAddress; } };
struct MsgBase {
  int owner;
  char pad[0x68 - 8];
  MsgBase() {
    char* p = (char*)this - 4;
    DW(0x4, g_193f75c);
    ((Pair*)(p + 0x8))->Set();
    ((Pair*)(p + 0x10))->Set();
    ((PortA*)(p + 0x18))->Init();
    DW(0x5c, 0x80000000);
    DW(0x60, 0);
    DW(0x64, 0x80000000);
  }
};
struct Msg : MsgBase {
  virtual void v0();
  unsigned short cs;
  char pad2[0x70 - 0x6a];
  Msg(unsigned short c) : cs(c) {}
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x71)); }
  static void operator delete(void* m) { IAlloc* al = g_alloc; al->Free(m, Tag(0x71)); }
};
struct QosManager { Msg* vf0A(); };
// FUNCTION: 00787f70
Msg* QosManager::vf0A() {
  return new Msg(g_ChecksumObj->XorFourShorts());
}
