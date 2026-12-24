// STATUS: 59.3% structure/float code match; this sits in ebx (orig edi) and loop i/k/n-1 registers rotated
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
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Key {
  unsigned h;
  float len;
  Obj* Get();                               // 0x560280
};
struct KeyArr { Key* data; int count; };

struct __declspec(align(16)) Mat {
  float m[9];
  float x, y, z;
};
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
  int i;
  for (i = 0; i < n - 1; i++) {
      Key* k = &arr[g_110128c].data[i];
      if (d < k->len) {
        Obj* o = Resolve(&g_HandleTable[k->h & 0xffff], k->h);
        o->f = i == 0 ? 1.0 : (d - k->len) / (prev - k->len);
        return;
      }
      prev = k->len;
  }
  Key* l = &arr[g_110128c].data[n - 1];
  Resolve(&g_HandleTable[l->h & 0xffff], l->h)->f = 0.0f;
  return;
  }
  arr[g_110128c].data[n - 1].Get()->f = 1.0f;
}
// DOES: [Curve] Finds the first key of the active set that is farther than the scaled distance to the target, and sets the value of the object it points to, blended from 1 to 0 between the last key and this one; past the end the last object gets 0.
