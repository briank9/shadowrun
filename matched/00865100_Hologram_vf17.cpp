// STATUS: 35.3% all four handle lookups now match (volatile Resolve helper); local slot layout (object locals at different esp offsets) and the double-precision float math still differ
// sr::Hologram::vf17: refreshes two handles from the handle table, checks an object state, then, when the
// object is in the right state, reflects the object's position about the this->field_68 line and calls the
// virtual setter (slot 0x94) on the looked-up object.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Obj;
struct HandleEntry { Obj* obj; unsigned check; };

struct Tree { char IsAncestorOf(unsigned node); };
struct Obj;
struct Ref60 { Obj* Resolve(); };

struct Obj {
  char pad_0[0x4];
  unsigned field_4;
  Tree* tree_8;
  char pad_c[0x54];
  Ref60 ref_60;
  char pad_61[0x2f];
  float mat_90[9];
  float pos_b4[3];
  char pad_c0[0x18];
  char flag_d8;
  char pad_d9[0xaa];
  float scale_984;
  void SetSlotFlagOrValue(unsigned a, int b);
  char IsStateNotThree(int state);
};

struct __declspec(align(16)) Quat { float v[4]; void FromMatrix(float* m); };
struct __declspec(align(16)) Mat33 { float m[12]; void FromQuat(float* q); };

struct Vec3 { float x, y, z; float Dot(float* o); };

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
  float field_68[6];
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

  if (cVar5 == 0) {
    ReleaseHandleSlots();
  } else {
    if (local_90 == 0) {
      local_90 = RefreshParamError(local_8c);
      if (local_90 == 0) h_48.value = 0;
      else h_48.value = local_90->field_4;
      local_94 = RefreshParamError(local_8c);
      if (local_94 == 0) h_4c.value = 0;
      else h_4c.value = local_94->field_4;
    }
  }
  if (local_90 == 0) return;

  if (local_94 != 0 && local_8c != 0) {
    Obj* iVar7 = local_90->ref_60.Resolve();
    local_90 = 0;
    if (iVar7 != 0) {
      if (iVar7->tree_8->IsAncestorOf(DAT_01279330)) local_90 = iVar7;
    }
    Obj* iVar8 = local_94->ref_60.Resolve();
    iVar7 = 0;
    if (iVar8 != 0 && iVar8->tree_8->IsAncestorOf(DAT_01279330)) iVar7 = iVar8;

    if (local_90 != 0 && iVar7 != 0) {
      if (local_8c->scale_984 == 1.0f || !FlagIsFieldPositive()) {
        local_90->SetSlotFlagOrValue(0xffff, 0xffffffff);
        iVar7->SetSlotFlagOrValue(0xffff, 0xffffffff);
      } else {
        Obj* o = local_8c->ref_60.Resolve();
        float fVar2 = o->pos_b4[0];
        float fVar3 = o->pos_b4[1];
        float fVar4 = o->pos_b4[2];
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
          float A[3];
          A[0] = (float)((double)fVar2 - (double)field_68[3]);
          A[1] = (float)((double)fVar3 - (double)field_68[4]);
          A[2] = (float)((double)fVar4 - (double)field_68[5]);
          float B[3] = {field_68[0], field_68[1], field_68[2]};
          float d = ((Vec3*)A)->Dot(B);
          float rx = (float)((double)field_68[3] + (double)field_68[0] * (double)d);
          float rz = (float)((double)field_68[2] * (double)d + (double)field_68[5]);
          float R[3] = {(float)(((double)rx - (double)fVar2) + (double)rx), fVar3,
                        (float)(((double)rz - (double)fVar4) + (double)rz)};
          Mat33 m;
          Quat qq;
          qq.FromMatrix(R);
          m.FromQuat(qq.v);
          ((void (__thiscall *)(void*, void*, int))(*(void***)piVar9)[37])(piVar9, m.m, 0);
          return;
        }
      }
    }
  }
}
