// STATUS: MATCH
// DOES: [Network] Creates an empty request to move the party to a match, before it is read from the network.
// NAME: PCNetwork::PartyDestinationRequestMessage::PartyDestinationRequestMessage
// Netlib message constructor (vtable 0xf3bd88) taking two dwords; raw-store style of 00690090/00638370.
extern void* vt_Msg_f3bd88;                   // 0xf3bd88
extern void* vt_UserIdentifier;               // 0xf0afe0
extern void* vt_KeyPair;                      // 0xf0cc38
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_NetworkAddress;               // 0xf0cc40

struct PairL { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
struct UI { void* vt; char b4; char pad5[0x43]; PairL id; void Init() { id.Set(); b4 = 0; vt = &vt_UserIdentifier; } };
struct Flags2 { char a; char pad[9]; char b; void Set() { a = 1; b = 1; } };
struct KP { void* vt; char b4; char pad5[0x3f]; Flags2 f; void Init() { b4 = 0; vt = &vt_KeyPair; f.Set(); } };
namespace Netlib {
struct UserIdentifier { UserIdentifier* ctor_dtor(int a, int b); };
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 00690530
Netlib::UserIdentifier* Netlib::UserIdentifier::ctor_dtor(int a, int b) {
  char* p = (char*)this;
  DW(0x4, a);
  DW(0x8, b);
  VT(0x0, vt_Msg_f3bd88);
  DW(0xc, 0);
  ((UI*)(p + 0x10))->Init();
  DW(0x60, 2);
  DW(0x64, 3);
  ((KP*)(p + 0x68))->Init();
  BY(0xcc, 0);
  VT(0xc8, vt_NetworkTrunkPortAddress);
  VT(0x10c, vt_NetworkAddress);
  BY(0x150, 1);
  BY(0x110, 0);
  DW(0x178, 4);
  DW(0x17c, 0x80000000);
  return this;
}
