// STATUS: MATCH
// DOES: [Core] Creates a copy of a 336-byte player statistics record.
// NAME: PlayerStats_CopyConstruct
// Implicit copy ctor of a record (two Netlib identifiers, refcounted string, plain fields); emitted out of line via inline_depth(0).
#include <string.h>
#include <new>
#pragma intrinsic(memcpy)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern char IIdent_vftable;      // 0xf0afd4
extern char IdA_vftable;         // 0xf0b568
extern char Moniker_vftable;     // 0xf0afe0

struct Id {
  void* vptr;
  int data[16];
  int pad_44;
  __int64 key;                   // +0x48
  __forceinline void Copy(const Id* s, void* vt) {
    const __int64* k = s ? &s->key : 0;
    key = *k;
    vptr = &IIdent_vftable;
    memcpy(data, s->data, 64);
    vptr = vt;
  }
};
struct IdA : Id { __forceinline IdA(const IdA& o) { Copy(&o, &IdA_vftable); } };
struct IdB : Id { __forceinline IdB(const IdB& o) { Copy(&o, &Moniker_vftable); } };

struct WS {
  char* s;
  __forceinline WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};

struct Rec {
  IdA m1;                // +0
  IdB m2;                // +0x50
  char c_a0;            // +0xa0
  WS ws;                // +0xa4
  int a8, ac;
  bool b0, b1;
  int b4,b8,bc,c0,c4,c8,cc,d0,d4,d8,dc,e0,e4,e8,ec,f0,f4,f8;
  float fc;
  int i100, i104, i108, i10c;
  float f110;
  int i114;
  float f118;
  int i11c, i120;
  float f124;
  int i128, i12c, i130;
  float f134;
  int i138, i13c, i140;
  float f144;
  bool b148, b149;
  char c14a;
  bool b14b, b14c;
};

#pragma inline_depth(0)
void Make(Rec* d, const Rec& s) { new (d) Rec(s); }
// FUNCTION: 004426d0 ??0Rec@@QAE@ABU0@@Z
