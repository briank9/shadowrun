// STATUS: MATCH
// DOES: [Network] Creates an empty answer to the question about a party, before it is read from the network.
// NAME: PCNetwork::PartyStatusResponseMessage::PartyStatusResponseMessage
// Netlib::PortAddress::ctor_dtor (really a PCNetwork message ctor): message base (owner = argument, two
// 64-bit ids, embedded PortAddress), then a WString member at +0x68 assigned from a literal.

extern void* vt_PortAddress;   // 0xf0f4ec
extern void* vt_MsgT;          // 0xf3bd14
extern const wchar_t s_f0d35c[];
struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)
struct PortA { void* vt; char b; void Init() { b = 0; vt = &vt_PortAddress; } };
struct WStr {
  wchar_t* s;
  WStr() : s(0) {}
  ~WStr();                                 // 0x40114f
  WStr& Assign(const wchar_t* t);          // 0x467860
};
struct Flag { bool v; Flag() : v(true) {} };
struct MsgBase {
  int owner;
  char pad[0x68 - 8];
  MsgBase(int o) {
    char* p = (char*)this - 4;
    DW(0x4, o);
    ((Pair*)(p + 0x8))->Set();
    ((Pair*)(p + 0x10))->Set();
    ((PortA*)(p + 0x18))->Init();
    DW(0x5c, 0x80000000);
    DW(0x64, 0x80000000);
    DW(0x60, 0);
  }
};
struct Msg : MsgBase {
  virtual void v1();
  WStr name;       // +0x68
  Flag fl;         // +0x6c (separate member: its ctor runs before the name state store)
  char pad6d[0x85 - 0x6d];
  char b85;
  char b86;
  Msg(int o) : MsgBase(o) {
    b85 = 0;
    b86 = 0;
    name.Assign(s_f0d35c);
  }
};
// FUNCTION: 0068fe10 ??0Msg@@QAE@H@Z
void Emit(int o) { Msg m(o); }
