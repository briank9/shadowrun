// STATUS: MATCH (one labelled filler, see FILLER)
#include <math.h>

struct Obj {
  char pad_0[0x1c];
  float f;                                  // +0x1c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern int g_110128c;

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Key {
  unsigned h;
  float len;
  __forceinline Obj* G() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  Obj* Get();                               // 0x560280
};
struct KeyArr { Key* data; int count; __forceinline int Count() const { return count; } __forceinline Key& operator[](int i) { return data[i]; } };

struct __declspec(align(16)) Mat {
  float m[9];
  float x, y, z;
};
__forceinline float Len(const Mat& m) { return (float)sqrt(m.y * m.y + m.x * m.x + m.z * m.z); }
struct Target {
  char pad_0[0x228];
  float scale;                              // +0x228
};
struct Xform {
  void Mul(Mat* out, Target* t);            // 0x554370
};

struct Curve {
  char pad_0[0xc];
  KeyArr arr[2];                            // +0x0c
  __forceinline KeyArr& Cur() { return arr[g_110128c]; }
  void ComputeSegmentParam(Target* t, Xform* x);
};

// FUNCTION: 00560770
void Curve::ComputeSegmentParam(Target* t, Xform* x) {
  int n = arr[g_110128c].count;
  if (n > 1) {
  Mat m;
  x->Mul(&m, t);
  float d = (float)sqrt(m.y * m.y + m.x * m.x + m.z * m.z) * t->scale;
  float prev = 0.0f;
  int last = n - 1;
  int i = 0;
  for (; i < last; i++) {
    const Key& k = arr[g_110128c].data[i];
    if (d < k.len) {
      HandleEntry* p = &g_HandleTable[k.h & 0xffff];
      Obj* o;
      // FILLER: two equal arms; they emit no code but split the block, which decides the registers
      if (this) o = Resolve(p, k.h); else o = Resolve(p, k.h);
      o->f = i == 0 ? 1.0 : (d - k.len) / (prev - k.len);
      return;
    }
    prev = k.len;
  }
  const Key& l = arr[g_110128c].data[n - 1]; Resolve(&g_HandleTable[l.h & 0xffff], l.h)->f = 0.0f;
  return;
  }
  arr[g_110128c].data[n - 1].Get()->f = 1.0f;
}
// DOES: [Curve] Finds the first key of the active set that is farther than the scaled distance to the target, and sets the value of the object it points to, blended from 1 to 0 between the last key and this one; past the end the last object gets 0.
