// STATUS: 49.0% by bytes, but 64 wrong rows (the older version had 59.8% and 93); left: B is in memory twice (frame 0xa4 instead of 0x94), the second lookup belongs in edi
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Updates the mirror decoy: creates or releases its two props, hides them when the effect is off, otherwise places one at the owner and one mirrored across the line stored in the hologram.
// NOTE: the difference from the line point is taken before the point is copied, and the Vec3 operators are free functions that take their operands by value; both give the frame and length of the original.

struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned check; };

struct Tree { char IsAncestorOf(unsigned node); };
struct Obj;
struct Ref60 { Obj* Resolve(); };

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  float Dot(const Vec3& o);
};

__forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec3 operator+(Vec3 a, Vec3 b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec3 operator*(Vec3 a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
__forceinline Vec3 operator*(float s, Vec3 a) { return Vec3(a.x * s, a.y * s, a.z * s); }
struct Obj {
  char pad_0[0x4];
  unsigned field_4;
  Tree* tree_8;
  char pad_c[0x54];
  Ref60 ref_60;
  char pad_61[0x2f];
  struct { float m[9]; Vec3 pos; } xf;
  char pad_c0[0x18];
  char flag_d8;
  char pad_d9[0x984 - 0xd9];
  float scale_984;
  void SetSlotFlagOrValue(unsigned a, int b);
  char IsStateNotThree(int state);
};

struct __declspec(align(16)) Quat { float v[4]; void FromMatrix(float* m); };
struct __declspec(align(16)) Mat34 { float m[9]; Vec3 pos; void FromQuat(float* q); };

struct HRef { 
  unsigned value;
  Obj* Lookup();
};

struct Hologram {
  char pad_0[0x1c];
  unsigned hRef_1c;
  char pad_20[0x8];
  unsigned hRef_28;
  char pad_2c[0x1c];
  HRef h_48;
  HRef h_4c;
  char pad_50[0x18];
  Vec3 dir_68;
  Vec3 origin_74;
  void ReleaseHandleSlots();
  Obj* RefreshParamError(Obj* o);
  bool FlagIsFieldPositive();
  void vf17();
};

extern HandleEntry g_HandleTable[];   // 0x011e8cf0, 8-byte entries (obj, check)
extern unsigned DAT_01279330;         // ancestor root for Tree_IsAncestorOf

__forceinline void CheckX(Obj*& r, Obj* h) { Obj* o = h->ref_60.Resolve(); r = 0; if (o != 0 && o->tree_8->IsAncestorOf(DAT_01279330)) r = o; }
__forceinline Obj* As(Obj* h) { Obj* o = h->ref_60.Resolve(); if (o != 0 && o->tree_8->IsAncestorOf(DAT_01279330)) return o; return 0; }
#define RES(dst, x) { volatile HandleEntry* q = &g_HandleTable[(x) & 0xffff]; Obj* o = q->obj; unsigned t = q->check; e.obj = o; unsigned hh = (x); e.check = t; unsigned __int64 a = e.check; unsigned __int64 b = hh; if (a == b) dst = e.obj; else dst = 0; }

// FUNCTION: 00865100
void Hologram::vf17() {
  volatile HandleEntry e;
  Obj *local_78, *local_8c, *local_90, *local_94;
  RES(local_78, hRef_1c)
  RES(local_8c, hRef_28)
  char cVar5 = local_8c->IsStateNotThree(0xd);
  RES(local_90, h_48.value)
  RES(local_94, h_4c.value)

  if (cVar5 != 0) {
    if (local_90 == 0) {
      local_90 = RefreshParamError(local_8c);
      if (local_90 != 0) h_48.value = local_90->field_4;
      else h_48.value = 0;
      local_94 = RefreshParamError(local_8c);
      if (local_94 != 0) h_4c.value = local_94->field_4;
      else h_4c.value = 0;
    }
  } else {
    ReleaseHandleSlots();
  }
  if (local_90 == 0) return;

  if (local_94 != 0 && local_8c != 0) {
    CheckX(local_90, local_90); local_94 = As(local_94);
#define first local_90
#define second local_94
    if (first != 0 && second != 0) {
      if (local_8c->scale_984 != 1.0f && FlagIsFieldPositive()) {
        Obj* body = local_8c->ref_60.Resolve();
        const Mat34* o = (Mat34*)&body->xf;
        Vec3 pos(o->pos);
        Quat q;
        q.FromMatrix((float*)o->m);
        if (local_78->flag_d8 != 0) {
          first->SetSlotFlagOrValue(0, 0xffffffff);
          Obj* node = h_48.Lookup();
          ((void (__thiscall *)(void*, void*, int))(*(void***)node)[37])(node, (float*)o->m, 0);
        }
        second->SetSlotFlagOrValue(0, 0xffffffff);
        Obj* node = h_4c.Lookup();
        if (node != 0) {
          Vec3 A(pos - origin_74);
          Vec3 P(origin_74);
          Vec3 B(dir_68);
          float d = A.Dot(B);
          Vec3 proj = P + B * d;
          Vec3 refl = (proj - pos) + proj;
          Mat34 m;
          m.pos.x = refl.x;
          m.pos.y = pos.y;
          m.pos.z = refl.z;
          m.FromQuat(q.v);
          ((void (__thiscall *)(void*, void*, int))(*(void***)node)[37])(node, m.m, 0);
        }
      } else {
        first->SetSlotFlagOrValue(0xffff, 0xffffffff);
        second->SetSlotFlagOrValue(0xffff, 0xffffffff);
      }
    }
  }
}
