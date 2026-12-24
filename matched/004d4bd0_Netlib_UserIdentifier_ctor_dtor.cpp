// STATUS: MATCH
// DOES: [Network] Creates a change of the shared network data of one user.
// NAME: Netlib::UserTransaction::UserTransaction
// Netlib message constructor (vtable 0xf1ef78), no args, returns this: global id at +8 and embedded address
// members with vtables, then a 0x40-byte memset; macro form copied from 006405e0.
extern int DAT_0153dcac;
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_0xf0cc40;                     // 0xf0cc40
extern void* vt_Message_f1ef78;               // 0xf1ef78
extern void* vt_UserIdentifier;               // 0xf0afe0
extern void* vt_0xf1eddc;                     // 0xf1eddc
extern void* vt_0xf1c910;                     // 0xf1c910
extern "C" void* __cdecl memset(void*, int, unsigned int);

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
struct Pair4 { int lo; int hi; int c; void Set(void** b) { hi = 0x80000000; *b = &vt_Message_f1ef78; c = 4; } };
struct VB { void* vt; char b; void Set(void* v) { b = 0; vt = v; } };

namespace Netlib {
struct UserIdentifier {
  UserIdentifier();
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 004d4bd0
Netlib::UserIdentifier::UserIdentifier() {
  char* p = (char*)this;
  DW(0x8, DAT_0153dcac);
  ((Pair*)(p + 0x10))->Set();
  ((VB*)(p + 0x18))->Set(&vt_NetworkTrunkPortAddress);
  VT(0x5c, vt_0xf0cc40);
  BY(0xa0, 1);
  DW(0xc8, 4);
  BY(0x60, 0);
  ((Pair4*)(p + 0xc8))->Set((void**)p);
  ((Pair*)(p + 0x120))->Set();
  ((VB*)(p + 0xd8))->Set(&vt_UserIdentifier);
  DW(0x16c, 0x80000000);
  ((VB*)(p + 0x128))->Set(&vt_0xf1eddc);
  DW(0x1b4, 0x80000000);
  ((VB*)(p + 0x170))->Set(&vt_0xf1c910);
  DW(0x1b8, 4);
  memset(p + 0x1bc, 0, 0x40);
  DW(0x1fc, 0x80000000);
}
