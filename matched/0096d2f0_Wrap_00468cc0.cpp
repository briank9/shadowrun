// STATUS: MATCH
// DOES: [Animation] Notes how the second hand is turned.
// NAME: sr::Biped::StoreSecondHandRotation
// Wrap_00468cc0: resolves the handle at +0x3a4, converts bone matrix [+0x648] (0x30-byte entries at
// obj+0x258) to a quaternion and stores it at +0x6a0.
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
  char pad_3a8[0x648 - 0x3a8];
  int bone;            // +0x648
  char pad_64c[0x6a0 - 0x64c];
  float q[4];          // +0x6a0
  void Wrap_00468cc0();
};

// FUNCTION: 0096d2f0
void Self::Wrap_00468cc0()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Quat r;
  r.FromMatrix(&o->bones[bone]);
  q[0] = r.x;
  q[1] = r.y;
  q[2] = r.z;
  q[3] = r.w;
}
