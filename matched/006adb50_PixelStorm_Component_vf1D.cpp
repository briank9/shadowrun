// STATUS: 22.7% check.py only (table cuts the function at 35 bytes): the full 154-byte body byte-matches 100%
// when compared at its real size (table: merge 006adb73 Ctx_FindMatchingEntry into 006adb50, real size 154).
// Handle IsValid: volatile entry read through a pointer, volatile copy, 64-bit tag compare, non-volatile obj read.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleEntries[];

__forceinline bool IsValid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  Obj* r = 0;
  if (a == b) r = ((HandleEntry&)e).obj;
  return r != 0;
}

namespace PixelStorm {
struct Component {
    char pad_0[0x148];
    int f148;
    char pad_14c[4];
    unsigned* f150;
    char pad_154[0x3c];
    unsigned char flags190;
    char pad_191[0x77];
    float f208;
    char pad_20c[8];
    unsigned short f214;
    bool vf1D();
};
}

// FUNCTION: 006adb50 ?vf1D@Component@PixelStorm@@QAE_NXZ
bool PixelStorm::Component::vf1D() {
    if ((flags190 & 1) != 0 && f208 < 1.0f) return false;
    for (int i = 0; i < f148; i++) {
        unsigned* ph = &f150[i];
        if (IsValid(&g_HandleEntries[*ph & 0xffff], *ph)) return false;
    }
    return f214 == 0;
}
