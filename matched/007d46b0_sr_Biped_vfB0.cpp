// STATUS: 81.1% only the movss load of the Get() result is scheduled after the handle resolve (original: right after the first handle load)
union FU { float f; unsigned u; };
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

struct Target {
    char pad_0[0x664];
    float f664;
};

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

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
    FU c;
    if (secure) {
      Ordinal_5020(blobA, blobB, &c.u);
    } else {
      c.u = (~key & masked) | (~masked & key);
    }
    return c.f;
  }
  __forceinline void Set(float f) {
    if (secure) {
      Ordinal_5021(blobA, blobB, Bits(f));
      return;
    }
    masked = Enc(Bits(f), key);
  }
};

namespace sr {
struct Biped {
    char pad_0[0x1c];
    unsigned h1c;
    char pad_20[0x928 - 0x20];
    SecureFloat val;        // +0x928
    char pad_940[0x970 - 0x940];
    float f970;
    bool vfB0(float amount, bool clamp, bool copy);
};

// FUNCTION: 007d46b0
bool Biped::vfB0(float amount, bool clamp, bool copy) {
    bool r = true;
    float cur = val.Get();
    Target* t = Resolve(&g_HandleTable[h1c & 0xffff], h1c);
    if (cur <= 0.0f) {
        if (copy)
            f970 = t->f664;
        return false;
    }
    double d = (double)cur - amount;
    float n;
    if (d < 0.0) {
        if (!clamp) {
            f970 = 0.0f;
            return false;
        }
        n = 0.0f;
        r = false;
    } else
        n = (float)d;
    val.Set(n);
    if (copy)
        f970 = t->f664;
    return r;
}
}
