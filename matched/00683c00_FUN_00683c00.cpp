// STATUS: MATCH
// DOES: [Network] Stores a player together with the vote of that player.
// NAME: PCNetwork::Vote::Vote
// Moniker(const Moniker* s, const int* e) ctor: key copy via null-checked s, IIdent vptr, 64-byte data copy, own vptr, then *e into +0x50.
#include <string.h>
#pragma intrinsic(memcpy)
extern char IIdent_vftable;
extern char Moniker_vftable;

struct Moniker {
  void* vptr;
  int data[16];
  int pad_44;
  __int64 key;                   // +0x48
  int tail;                      // +0x50
  Moniker(const Moniker* s, const int* e);
};

// FUNCTION: 00683c00
Moniker::Moniker(const Moniker* s, const int* e) {
  const __int64* k = s ? &s->key : 0;
  key = *k;
  vptr = &IIdent_vftable;
  memcpy(data, s->data, 64);
  vptr = &Moniker_vftable;
  tail = *e;
}
