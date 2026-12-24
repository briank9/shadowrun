// STATUS: MATCH
// DOES: [Combat] Returns the factor, probably for damage, that depends on how far the skin is hardened.
// NAME: sr::Biped::GetHardeningFactor
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner { char pad_0[0x67c]; float hi_67c; float lo_680; };

namespace sr {
struct Biped {
  char pad_0[0x1c];
  unsigned h_1c;
  char pad_20[0x8a0 - 0x20];
  float t_8a0;
  char pad_8a4[0x984 - 0x8a4];
  float ratio_984;
  float vf7E();
};

// FUNCTION: 007d39b0
float Biped::vf7E() {
  Owner* o = (Owner*)ResolveH(&g_HandleTable[h_1c & 0xffff], h_1c);
  if (ratio_984 >= 1.0f) return 1.0f;
  float t = t_8a0;
  return (1.0f - t) * o->lo_680 + o->hi_67c * t;
}
}
