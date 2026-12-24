// STATUS: MATCH
// DOES: [Network] Copies a reservation of places for a player who wants to join.
// NAME: Netlib::DyconetConnection::SlotReservation::Assign
// Obj::CopyHeaderFields(src) (thiscall, ret 4): copies words 0,1 and 0x16,0x17 from src, copies the pair at src+0x50 into
// words 0x14,0x15 (the pair pointer is null when src+8 is null), clears the byte at +0x0c. Returns this (eax).
struct Pair {
  int a;
  int b;
};
struct Obj {
  int w0;                                              // +0x00
  int w1;                                              // +0x04
  char pad_8[4];
  unsigned char flag;                                  // +0x0c
  char pad_d[0x50 - 0x0d];
  int w14;                                             // +0x50
  int w15;                                             // +0x54
  int w16;                                             // +0x58
  int w17;                                             // +0x5c
  Obj* CopyHeaderFields(const Obj* src) throw();
};

// FUNCTION: 00646230
Obj* Obj::CopyHeaderFields(const Obj* src) {
  w0 = src->w0;
  w1 = src->w1;
  const char* q = (const char*)src + 8;
  const Pair* s = q ? (const Pair*)(q + 0x48) : 0;
  w14 = s->a;
  w15 = s->b;
  flag = 0;
  w16 = src->w16;
  w17 = src->w17;
  return this;
}
