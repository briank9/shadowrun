// STATUS: MATCH
// DOES: [Network] Creates an empty invitation to a match.
// NAME: Netlib::Invitation::Invitation
// Raw stores returning this; hi-first pair, and the KeyPair block (incl. the two 1-stores) as an inline Init() fix the xor/mov dl scheduling.
extern void* vt_UserIdentifier;          // 0xf0afe0
extern void* vt_KeyPair;                 // 0xf0cc38
extern void* vt_NetworkTrunkPortAddress; // 0xf0cc48
extern void* vt_NetworkAddress;          // 0xf0cc40

struct PairH { int lo; int hi; void Set() { hi = 0x80000000; lo = 0; } };
struct PairL { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
struct Flags2 { char a; char pad[9]; char b; void Set() { a = 1; b = 1; } };
struct KP { void* vt; char b4; char pad5[0x3f]; Flags2 f; void Init() { b4 = 0; vt = &vt_KeyPair; f.Set(); } };
namespace Netlib {
struct UserIdentifier { UserIdentifier* ctor_dtor(); };
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 00638370
Netlib::UserIdentifier* Netlib::UserIdentifier::ctor_dtor() {
  char* p = (char*)this;
  ((PairH*)(p + 0x48))->Set();
  BY(0x4, 0);
  VT(0x0, vt_UserIdentifier);
  ((PairL*)(p + 0x98))->Set();
  BY(0x54, 0);
  VT(0x50, vt_UserIdentifier);
  ((KP*)(p + 0xa0))->Init();
  BY(0x104, 0);
  VT(0x100, vt_NetworkTrunkPortAddress);
  VT(0x144, vt_NetworkAddress);
  BY(0x188, 1);
  BY(0x148, 0);
  DW(0x1b0, 4);
  DW(0x1b4, 0x80000000);
  return this;
}
