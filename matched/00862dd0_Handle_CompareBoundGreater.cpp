// STATUS: MATCH
// DOES: [Weapons] Tells whether more ammunition can be taken because the reserve is not full.
// NAME: sr::Ammo::CanTakeMore
// Compares this object's secure/obfuscated value (+0x2c) against a bound kept obfuscated in the
// handle-resolved object (key +0x10, masked +0x5c): returns this < bound.
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);

struct SecureUInt {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  unsigned int Get() {
    if (secure) {
      unsigned int v;
      Ordinal_5020(blobA, blobB, &v);
      return v;
    }
    return (~key & masked) | (~masked & key);
  }
};

struct Bound {
  char pad_0[0x10];
  unsigned int key;        // +0x10
  char pad_14[0x48];
  unsigned int masked;     // +0x5c
};

struct HandleEntry { Bound* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Bound* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Bound* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  char pad_0[0x1c];
  unsigned h;              // +0x1c
  char pad_20[0xc];
  SecureUInt value;        // +0x2c
  bool Handle_CompareBoundGreater();
};

// FUNCTION: 00862dd0
bool Owner::Handle_CompareBoundGreater()
{
  Bound* b = Resolve(&g_HandleTable[h & 0xffff], h);
  unsigned int k = b->key;
  unsigned int v = value.Get();
  bool r = v < ((~k & b->masked) | (~b->masked & k));
  return r;
}
