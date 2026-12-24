// STATUS: MATCH
// DOES: [Memory] Takes room for an array of 48-byte records from the scratch memory of the physics thread.
// NAME: HavokStack48_Allocate_00622240
// Arena allocation into this->ptr: round (48*n+16) to 16, bump the pool cursor if it fits, else pool->Grow(size).
extern void* g_arenaKey;                               // DAT_0195b754
extern void* (__stdcall* g_getArena)(void* key);       // import slot 0198b184
struct Pool {
  char pad4[0x1c];
  char* cur;                                           // +0x20
  char pad24[8];
  char* end;                                           // +0x2c
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual char* Grow(unsigned size);                   // slot 5 (+0x14)
};
struct Holder {
  char* ptr;                                           // +0x00
  Holder* Make(unsigned n, unsigned extra);
};
// FUNCTION: 00622240
Holder* Holder::Make(unsigned n, unsigned extra) {
  Pool* p = (Pool*)g_getArena(g_arenaKey);
  unsigned sz = (n * 48 + 16) & ~15u;
  char* cur = p->cur;
  char* nxt = cur + sz;
  if (nxt <= p->end) {
    p->cur = nxt;
    ptr = cur;
  } else {
    ptr = p->Grow(sz);
  }
  return this;
}
