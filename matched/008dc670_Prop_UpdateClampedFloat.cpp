// STATUS: MATCH
// DOES: [Combat] Changes the full health of an object; the health it has lost stays the same.
// NAME: sr::Object::SetFullHealth
union FU { float f; unsigned u; };
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }

struct SecureFloat {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  __forceinline float Get() {
    float r;
    if (secure) {
      float t; Ordinal_5020(blobA, blobB, (unsigned*)&t); r = t;
    } else {
      FU c; c.u = (~key & masked) | (~masked & key); r = c.f;
    }
    return r;
  }
  __forceinline void Set(float f) {
    if (secure) {
      Ordinal_5021(blobA, blobB, Bits(f));
      return;
    }
    masked = Enc(Bits(f), key);
  }
};

struct Prop {
    char pad_0[0x284];
    SecureFloat a;        // +0x284
    SecureFloat b;        // +0x29c
    void Update(float v);
};

// FUNCTION: 008dc670
void Prop::Update(float v) {
    float x = a.Get();
    float y = b.Get();
    float n = (float)((double)v - y + x);
    if (n > v)
        n = v;
    a.Set(n);
    b.Set(v);
}
