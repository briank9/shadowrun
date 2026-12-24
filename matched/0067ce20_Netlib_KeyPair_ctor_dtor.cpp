// STATUS: MATCH
// DOES: [Network] Creates an empty change of the shared network data about the state of the party.
// NAME: PCNetwork::PartyStateTransaction::PartyStateTransaction
// Inlined PartyStateTransaction-style ctor: raw member stores returning this (shape of 0067d030).
extern int g_01941994;
extern void* vt_NetworkTrunkPortAddress; // 0xf0cc48
extern void* vt_NetworkAddress;          // 0xf0cc40
extern void* vt_PartyStateTransaction;   // 0xf3a850
extern void* vt_KeyPair;                 // 0xf0cc38
struct Sub { void Init(); };             // 0x67cda0
namespace Netlib {
struct KeyPair { KeyPair* ctor_dtor(); };
}

#define DW(off, v) *(volatile int*)(p + (off)) = (v)
#define BY(off, v) *(volatile char*)(p + (off)) = (v)
#define VT(off, sym) *(void* volatile*)(p + (off)) = (void*)&(sym)

// FUNCTION: 0067ce20 ?ctor_dtor@KeyPair@Netlib@@QAEPAU12@XZ
Netlib::KeyPair* Netlib::KeyPair::ctor_dtor() {
  char* p = (char*)this;
  DW(0x8, g_01941994);
  DW(0x10, 0);
  *(int*)(p + 0x14) = 0x80000000;
  BY(0x1c, 0);
  VT(0x18, vt_NetworkTrunkPortAddress);
  VT(0x5c, vt_NetworkAddress);
  BY(0xa0, 1);
  BY(0x60, 0);
  DW(0xc8, 4);
  DW(0xcc, 0x80000000);
  VT(0x0, vt_PartyStateTransaction);
  *(int*)(p + 0xd0) = 0x80000000;
  ((Sub*)(p + 0xd8))->Init();
  DW(0x250, 5);
  BY(0x258, 0);
  VT(0x254, vt_KeyPair);
  BY(0x298, 1);
  BY(0x2a2, 1);
  BY(0x2b8, 0);
  VT(0x2b4, vt_NetworkTrunkPortAddress);
  BY(0x2fc, 0);
  VT(0x2f8, vt_NetworkAddress);
  BY(0x33c, 1);
  DW(0x364, 4);
  DW(0x368, 0x80000000);
  DW(0x36c, 3);
  return this;
}
