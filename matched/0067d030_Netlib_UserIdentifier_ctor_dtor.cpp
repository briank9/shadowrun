// STATUS: MATCH
// DOES: [Network] Creates an empty change of the shared network data about a player in the party.
// NAME: PCNetwork::PartyUserTransaction::PartyUserTransaction
// Inlined PartyUserTransaction-style ctor: raw member stores returning this.
#include <string.h>
#pragma function(memset)
extern int g_019419d8;
extern void* vt_NetworkTrunkPortAddress; // 0xf0cc48
extern void* vt_NetworkAddress;          // 0xf0cc40
extern void* vt_PartyUserTransaction;    // 0xf3a880
extern void* vt_UserIdentifier;          // 0xf0afe0
extern void* vt_UserIndex;               // 0xf1eddc
extern void* vt_DyconetConnectionIndex;  // 0xf1c910
struct Tail { int n; char buf[0x40]; int h; __forceinline void Init() { n = 4; memset(buf, 0, 0x40); h = 0x80000000; } };
namespace Netlib {
struct UserIdentifier { UserIdentifier* ctor_dtor(); };
}

#define DW(off, v) *(volatile int*)(p + (off)) = (v)
#define BY(off, v) *(volatile char*)(p + (off)) = (v)
#define VT(off, sym) *(void* volatile*)(p + (off)) = (void*)&(sym)

// FUNCTION: 0067d030 ?ctor_dtor@UserIdentifier@Netlib@@QAEPAU12@XZ
Netlib::UserIdentifier* Netlib::UserIdentifier::ctor_dtor() {
  char* p = (char*)this;
  DW(0x8, g_019419d8);
  DW(0x10, 0);
  DW(0x14, 0x80000000);
  BY(0x1c, 0);
  VT(0x18, vt_NetworkTrunkPortAddress);
  VT(0x5c, vt_NetworkAddress);
  BY(0xa0, 1);
  BY(0x60, 0);
  DW(0xc8, 4);
  DW(0xcc, 0x80000000);
  VT(0x0, vt_PartyUserTransaction);
  DW(0xd0, 0x80000000);
  DW(0x120, 0);
  DW(0x124, 0x80000000);
  BY(0xdc, 0);
  VT(0xd8, vt_UserIdentifier);
  DW(0x16c, 0x80000000);
  BY(0x12c, 0);
  VT(0x128, vt_UserIndex);
  DW(0x1b4, 0x80000000);
  BY(0x174, 0);
  VT(0x170, vt_DyconetConnectionIndex);
  ((Tail*)(p + 0x1b8))->Init();
  return this;
}
