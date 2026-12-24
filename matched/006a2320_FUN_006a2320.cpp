// STATUS: MATCH
// DOES: [Network] Creates the entry that holds the statistics of a player in the packed state of a match.
// NAME: MatchState_MakeStatsEntry
// Netlib-style copy ctor: key copied through a null-checked pointer, vptr A, 16-dword data copy, vptr B, 0x3a-dword tail copy.
#include <string.h>
#pragma intrinsic(memcpy)
extern char IIdent_vftable;      // 0xf0afd4
extern char Mon2_vftable_b;      // 0xf0b568

struct Mon2 {
  void* vptr;
  int data[16];
  int pad_44;
  __int64 key;                   // +0x48
  int tail[0x3a];                // +0x50
  Mon2(const Mon2* s, const int* t);
};

// FUNCTION: 006a2320
Mon2::Mon2(const Mon2* s, const int* t) {
  const __int64* k = s ? &s->key : 0;
  key = *k;
  vptr = &IIdent_vftable;
  memcpy(data, s->data, 64);
  vptr = &Mon2_vftable_b;
  memcpy(tail, t, 0x3a * 4);
}
