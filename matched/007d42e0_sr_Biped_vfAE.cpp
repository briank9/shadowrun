// STATUS: MATCH
// DOES: [Magic] Gives a character essence, up to its limit.
// NAME: sr::Biped::AddEssence
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

struct Obj { char pad_0[0x65c]; int value; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

union FU { float f; unsigned u; };
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }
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

struct SecureFloat {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  float Get() {
    if (secure) {
      float v;
      Ordinal_5020(blobA, blobB, (unsigned int*)&v);
      return v;
    }
    union { unsigned int u; float f; } r;
    r.u = (~key & masked) | (~masked & key);
    return r.f;
  }
  void Set(float v) {
    if (secure) {
      Ordinal_5021(blobA, blobB, Bits(v));
      return;
    }
    masked = Enc(Bits(v), key);
  }
};

namespace sr {
struct Biped {
  char pad_0[0x1c];
  unsigned handle;         // +0x1c
  char pad_20[0x928 - 0x20];
  SecureFloat f928;        // +0x928
  SecureUInt u940;         // +0x940
  SecureUInt u958;         // +0x958
  float f970;              // +0x970
  bool vfAE(float d, bool force);
};

// FUNCTION: 007d42e0
bool Biped::vfAE(float d, bool force) {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  float f = f928.Get();
  int b = u940.Get();
  int c = u958.Get();
  float lim = (float)(o->value - c - b);
  if (f >= lim)
    return false;
  if (force || f970 <= 0.0f) {
    f = f + d;
    if (f > lim) {
      f = (float)(o->value - c - b);
      if (f < 0.0f) f = 0.0f;
    }
  }
  f928.Set(f);
  return true;
}
}