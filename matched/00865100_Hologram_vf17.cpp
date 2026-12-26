// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Updates the mirror decoy: creates or releases its two props, hides them when the effect is off, otherwise places one at the owner and one mirrored across the line stored in the hologram.
// NOTE: both reasons to hide the props (scale is 1, effect off) have their own else arm; the compiler merges them, but they count for the registers.
// NOTE: the x component of the copied vector is written through operator[], which decides the order of the first sum.

struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned check; };

struct Tree { char IsAncestorOf(unsigned node); };
struct Obj;
struct Ref60 { Obj* Resolve(); };

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  float& operator[](int i) { return ((float*)this)[i]; }
  const float& operator[](int i) const { return ((const float*)this)[i]; }
  Vec3(const Vec3& o) { (*this)[0] = o.x; y = o.y; z = o.z; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  Vec3 operator+(const Vec3& o) const { return Vec3((*this)[0] + o.x, y + o.y, z + o.z); }
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  __declspec(noinline) float Dot(const Vec3& o) const { return o.y * y + o.x * x + o.z * z; }
};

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

struct NodeV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void SetXf(const Mat34& m, int f); };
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

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p; Obj* o = q->obj; unsigned t = q->check;
  volatile HandleEntry e; e.obj = o; unsigned hh = h; e.check = t;
  unsigned __int64 a = e.check; unsigned __int64 b = hh; if (a == b) return e.obj; return 0;
}

__forceinline Obj* Cast(Obj* o) { Obj* r = 0; if (o != 0 && o->tree_8->IsAncestorOf(DAT_01279330)) r = o; return r; }

// FUNCTION: 00865100
void Hologram::vf17() {
  Obj* local_78 = Resolve(&g_HandleTable[(hRef_1c) & 0xffff], hRef_1c);
  Obj* local_8c = Resolve(&g_HandleTable[(hRef_28) & 0xffff], hRef_28);
  char cVar5 = local_8c->IsStateNotThree(0xd);
  Obj* local_90 = Resolve(&g_HandleTable[(h_48.value) & 0xffff], h_48.value);
  Obj* local_94 = Resolve(&g_HandleTable[(h_4c.value) & 0xffff], h_4c.value);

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
    Obj* first = Cast(local_90->ref_60.Resolve());
    Obj* second = Cast(local_94->ref_60.Resolve());
    if (first != 0 && second != 0) {
      if (local_8c->scale_984 != 1.0f) {
        if (FlagIsFieldPositive()) {
          Obj* body = local_8c->ref_60.Resolve();
          const Mat34* o = (Mat34*)&body->xf;
          Vec3 pos(o->pos);
          Quat q;
          q.FromMatrix((float*)o->m);
          if (local_78->flag_d8 != 0) {
            first->SetSlotFlagOrValue(0, 0xffffffff);
            Obj* node = h_48.Lookup();
            ((NodeV*)node)->SetXf(*o, 0);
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
            ((NodeV*)node)->SetXf(m, 0);
          }
        } else {
          first->SetSlotFlagOrValue(0xffff, 0xffffffff);
          second->SetSlotFlagOrValue(0xffff, 0xffffffff);
        }
      } else {
        first->SetSlotFlagOrValue(0xffff, 0xffffffff);
        second->SetSlotFlagOrValue(0xffff, 0xffffffff);
      }
    }
  }
}
