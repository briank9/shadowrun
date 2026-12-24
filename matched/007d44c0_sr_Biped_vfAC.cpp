// STATUS: MATCH
// DOES: [Magic] Tells whether the essence of the character is at its limit, and how much is missing.
// NAME: sr::Biped::IsEssenceFull
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);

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
};

namespace sr {
struct Biped {
  char pad_0[0x1c];
  unsigned handle;         // +0x1c
  char pad_20[0x928 - 0x20];
  SecureFloat f928;        // +0x928
  SecureUInt u940;         // +0x940
  SecureUInt u958;         // +0x958
  bool vfAC(float* out);
};

// FUNCTION: 007d44c0
bool Biped::vfAC(float* out) {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  float f = f928.Get();
  int b = u940.Get();
  int c = u958.Get();
  if (out)
    *out = (float)(o->value - c - b) - f;
  if (f >= (float)(o->value - c - b))
    return true;
  return false;
}
}
