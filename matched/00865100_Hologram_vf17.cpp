// STATUS: partial 45.8% (fix Obj::scale_984 offset, remove bogus Quat round-trip, Vec3 ops)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Obj;
struct HandleEntry { Obj* obj; unsigned check; };

struct Tree { char IsAncestorOf(unsigned node); };
struct Obj;
struct Ref60 { Obj* Resolve(); };

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  float Dot(const Vec3& o);
};

struct Obj {
  char pad_0[0x4];
  unsigned field_4;
  Tree* tree_8;
  char pad_c[0x54];
  Ref60 ref_60;
  char pad_61[0x2f];
  float mat_90[9];
  Vec3 pos_b4;
  char pad_c0[0x18];
  char flag_d8;
  char pad_d9[0x984 - 0xd9];
  float scale_984;
  void SetSlotFlagOrValue(unsigned a, int b);
  char IsStateNotThree(int state);
};

struct __declspec(align(16)) Quat { float v[4]; void FromMatrix(float* m); };
struct __declspec(align(16)) Mat34 { float m[9]; Vec3 pos; void FromQuat(float* q); };

struct HRef {                       // 4-byte handle stored in the Hologram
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

__forceinline Obj* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->check;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.check = t;
  unsigned __int64 a = e.check;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
#define ResolveHandle(x) ResolveH(&g_HandleTable[(x) & 0xffff], (x))

// FUNCTION: 00865100
void Hologram::vf17() {
  Obj* local_78 = ResolveHandle(hRef_1c);
  Obj* local_8c = ResolveHandle(hRef_28);
  char cVar5 = local_8c->IsStateNotThree(0xd);
  Obj* local_90 = ResolveHandle(h_48.value);
  Obj* local_94 = ResolveHandle(h_4c.value);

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
    Obj* iVar7 = local_90->ref_60.Resolve();
    local_90 = 0;
    if (iVar7 != 0) {
      if (iVar7->tree_8->IsAncestorOf(DAT_01279330)) local_90 = iVar7;
    }
    Obj* iVar8 = local_94->ref_60.Resolve();
    local_94 = 0;
    if (iVar8 != 0 && iVar8->tree_8->IsAncestorOf(DAT_01279330)) local_94 = iVar8;

    if (local_90 != 0 && local_94 != 0) {
      if (local_8c->scale_984 == 1.0f || !FlagIsFieldPositive()) {
        local_90->SetSlotFlagOrValue(0xffff, 0xffffffff);
        local_94->SetSlotFlagOrValue(0xffff, 0xffffffff);
      } else {
        Obj* o = local_8c->ref_60.Resolve();
        Vec3 pos = o->pos_b4;
        Quat q;
        q.FromMatrix(o->mat_90);
        if (local_78->flag_d8 != 0) {
          local_90->SetSlotFlagOrValue(0, 0xffffffff);
          Obj* piVar9 = h_48.Lookup();
          ((void (__thiscall *)(void*, void*, int))(*(void***)piVar9)[37])(piVar9, o->mat_90, 0);
        }
        local_94->SetSlotFlagOrValue(0, 0xffffffff);
        Obj* piVar9 = h_4c.Lookup();
        if (piVar9 != 0) {
          Vec3 A = pos - origin_74;
          Vec3 P = origin_74;
          Vec3 B = dir_68;
          float d = A.Dot(B);
          Vec3 proj = P + B * d;
          Vec3 refl = (proj - pos) + proj;
          Mat34 m;
          m.pos.x = refl.x;
          m.pos.y = pos.y;
          m.pos.z = refl.z;
          m.FromQuat(q.v);
          ((void (__thiscall *)(void*, void*, int))(*(void***)piVar9)[37])(piVar9, m.m, 0);
          return;
        }
      }
    }
  }
}
