// STATUS: MATCH
// DOES: [Animation] Notes how the first hand is turned.
// NAME: sr::Biped::StoreFirstHandRotation
// Obj_CopyVec4FromHandle: resolves the handle at +0x3a4, converts bone matrix [+0x644] (0x30-byte entries at
// obj+0x258) to a quaternion and stores it at +0x690.
struct Mat34 { float m[12]; };
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  void FromMatrix(const Mat34* m);
};
struct Obj {
  char pad_0[0x258];
  Mat34* bones;
};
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

struct Self {
  char pad_0[0x3a4];
  unsigned h;          // +0x3a4
  char pad_3a8[0x644 - 0x3a8];
  int bone;            // +0x644
  char pad_648[0x690 - 0x648];
  float q[4];          // +0x690
  void Obj_CopyVec4FromHandle();
};

// FUNCTION: 0096d240
void Self::Obj_CopyVec4FromHandle()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Quat r;
  r.FromMatrix(&o->bones[bone]);
  q[0] = r.x;
  q[1] = r.y;
  q[2] = r.z;
  q[3] = r.w;
}
