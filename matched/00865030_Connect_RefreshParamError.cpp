// STATUS: MATCH
// DOES: [Tech] Creates the decoy model that stands where the character is.
// NAME: sr::Hologram::CreateDecoy
// sr::Hologram helper: when the target's +0xd0 key differs from the global "none" key, raises a ParamError
// with the looked-up object's position and orientation (quaternion from its 3x3 matrix).
struct Obj;
struct HandleEntry { Obj* obj; unsigned check; };
extern HandleEntry g_HandleTable[];   // 0x011e8cf0

__forceinline Obj* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->check;
  unsigned hh = h;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o;
  e.check = t;
  unsigned __int64 a = e.check;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Key { int a, b; bool operator==(const Key& o) const { return a == o.a && b == o.b; } };
extern Key g_noneKey;                 // 0x01277b08

struct __declspec(align(16)) Quat { float v[4]; void FromMatrix(float* m); };
struct Vec3 { float x, y, z; Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };

struct Xform { float m[9]; Vec3 pos; };
struct Ref60 { Obj* Resolve(); };

struct Obj {
  char pad_0[0x60];
  Ref60 ref_60;
  char pad_61[0x2f];
  Xform xf_90;
  char pad_c0[0x10];
  Key key_d0;
};

struct ParamErrorBase {
  Obj* Raise(Key* k, Vec3* pos, Quat* q, int n);
};
extern ParamErrorBase* g_paramErrorBase;   // 0x012790c4

struct Hologram {
  char pad_0[0x1c];
  unsigned hRef_1c;
  Obj* RefreshParamError(Obj* o);
};

// FUNCTION: 00865030
Obj* Hologram::RefreshParamError(Obj* o) {
  Obj* t = ResolveH(&g_HandleTable[hRef_1c & 0xffff], hRef_1c);
  Key* k = &t->key_d0;
  if (!(*k == g_noneKey)) {
    ParamErrorBase* pe = g_paramErrorBase;
    Obj* r = o->ref_60.Resolve();
    Xform* x = &r->xf_90;
    Vec3 pos(x->pos);
    Quat q;
    q.FromMatrix(x->m);
    return pe->Raise(k, &pos, &q, 3);
  }
  return 0;
}
