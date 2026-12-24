// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Combat] Anti-magic tech update: once armed and past its start delay it spawns Data.count "amgrenade" effects at the owner, then spawns one more each time its repeat interval runs out.
// FILLER: BAR((char)(int)this) (a compiler barrier in both branches) emits no code, it only steers this into ebx; not from the original.
struct AntiMagicTech;

struct HandleEntry {
  void* obj;
  unsigned check;
};

struct GUID {
  int a, b;
  bool operator!=(const GUID& o) const { return a != o.a || b != o.b; }
};

struct Data {
  char pad_0[0xb8];
  GUID key;       // 0xb8
  int count;      // 0xc0
  float interval; // 0xc4
};

extern HandleEntry g_HandleTable[];
extern char* g_126deec;
extern char* g_1279074;
extern GUID g_NullGuid;
extern void* g_1959e1c;
extern char* g_127905c;
extern char* g_12790c4;

__forceinline Data* ResolveH(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->check;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.check = t;
  unsigned __int64 a = e.check;
  unsigned __int64 b = hh;
  if (a == b) return (Data*)e.obj;
  return 0;
}
#define ResolveHandle(x) ResolveH(&g_HandleTable[(x) & 0xffff], (x))

struct Ext {
  void Reflexes_vf17();
  void* HandleTable_ResolvePtr();
  void* Table_GetValueByWordKey5();
  void* Table_GetEntryIfValidB();
  bool Wrap_ResultNotEquals7(int v);
  void* Handle_ResolveObject();
  void Mat3_ToEulerAngles(void* mat);
  void* Connect_RaiseParamError(const GUID& key, void* a, void* b, int c);
  bool Obj_IsActiveOrGlobalFlag();
  bool Tree_IsAncestorOf(void* a);
  int Table_GetValueByWordKey2();
  char Lookup_NextValidEntry(int a, int b);
  void StateOfWorld_QueueApply(void* v);
  bool Obj_IsValueBelowThreshold(void* v);
  void* HandleTable_ResolveE();
};

struct Str {
  void* f0;
  Str() : f0(0) {}
  Str(const wchar_t* s);
  ~Str();
};

void __cdecl Format_PlayerNameUnique_005c7e50(Str* out, const Str& buf, int v);

__forceinline void FormatName(Str& out, const wchar_t* prefix, int v) { Str p(prefix); Format_PlayerNameUnique_005c7e50(&out, p, v); }
__forceinline Ext* GetConn() { return (Ext*)g_12790c4; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BAR(x) if (x) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
struct V3 { float x, y, z; };

struct BipedProjectileChange {
  char pad[0x34];
  void* operator new(unsigned int n);
  void operator delete(void* p);
  BipedProjectileChange(void* a, void* b, int c, char d, int e);
};

struct Iface {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10(Str* a);
};

struct AntiMagicTech {
  virtual void vf17();
  char pad_4[0x18];
  unsigned int hRef;      // 0x1c
  char pad_20[0x8];
  char field_28[0x20];    // 0x28
  float field_48;         // 0x48
  float field_4c;         // 0x4c
  char field_50;          // 0x50
  char pad_51[3];
  char field_54[0x20];    // 0x54
};

// NOTE: no-code knob: th, a second copy of this, only sets the operand order of the field_48 sum
// FUNCTION: 008642e0
void AntiMagicTech::vf17() {
  Data* iVar9 = ResolveHandle(hRef);
BAR((char)(int)this) // FILLER: see the header
  ((Ext*)this)->Reflexes_vf17();
  float dt = (float)*(double*)(g_126deec + 0x40); char* world = g_1279074;
  if (world[0x10d] != 0) {
    if (iVar9->key != g_NullGuid) {
      void* iVar6 = ((Ext*)field_28)->HandleTable_ResolvePtr();
      void* iVar7 = ((Ext*)field_54)->Table_GetValueByWordKey5();
      if (field_50 != 0 && field_4c > 0.25f) {
        field_50 = 0;
        bool bVar2 = true;
        if (((char*)iVar6)[0x988] != 0 || ((char*)iVar6)[0x989] != 0) {
          bVar2 = false;
        }
        void* iVar8 = ((Ext*)((char*)iVar6 + 0xf90))->Table_GetEntryIfValidB();
        if ((iVar8 == 0 || *(int*)((char*)iVar8 + 0x234) == 0) && bVar2) {
          for (int local_58 = 0; local_58 < iVar9->count; ++local_58) {
            if (((Ext*)iVar6)->Wrap_ResultNotEquals7(*(int*)((char*)iVar7 + 0x36c))) {
              void* o = ((Ext*)((char*)iVar6 + 0x60))->Handle_ResolveObject();
              V3 pos;
              pos.x = *(float*)((char*)o + 0xb4);
              pos.y = *(float*)((char*)o + 0xb8);
              pos.z = *(float*)((char*)o + 0xbc);
              void* m = ((Ext*)((char*)iVar6 + 0x60))->Handle_ResolveObject();
              V3 rot;
              ((Ext*)&rot)->Mat3_ToEulerAngles((char*)m + 0x90);
              Ext* conn = (Ext*)g_12790c4; Iface* piVar10 = (Iface*)conn->Connect_RaiseParamError(iVar9->key, &pos, &rot, 1);
              if (((Ext*)iVar6)->Obj_IsActiveOrGlobalFlag() &&
                  ((Ext*)*(void**)(g_127905c + 8))->Tree_IsAncestorOf(g_1959e1c)) {
                Str name;
                { Str prefix(L"amgrenade"); Format_PlayerNameUnique_005c7e50(&name, prefix, ((Ext*)((char*)iVar6 + 0x84))->Table_GetValueByWordKey2()); }
                piVar10->s10(&name);
              }
              char uVar4 = ((Ext*)iVar6)->Lookup_NextValidEntry(*(int*)((char*)iVar7 + 0x36c), 1);
              BipedProjectileChange* uVar11 = new BipedProjectileChange(
                  iVar6, piVar10, *(int*)((char*)iVar7 + 0x36c), uVar4, 1);
              ((Ext*)world)->StateOfWorld_QueueApply(uVar11);
            }
          }
        }
      } else {
        field_4c = (float)((double)field_4c + (double)dt);
      }
      BAR((char)(int)this) // FILLER: see the header
      if (iVar9->interval > 0.0f) {
        void* u = ((Ext*)((char*)iVar6 + 0x1c))->HandleTable_ResolveE();
        if (!((Ext*)iVar6)->Obj_IsValueBelowThreshold(u) &&
            ((Ext*)iVar6)->Wrap_ResultNotEquals7(*(int*)((char*)iVar7 + 0x36c))) {
          { AntiMagicTech* th = this; th->field_48 = dt + th->field_48; }
          if (!(field_48 >= iVar9->interval)) {
            return;
          }
          void* o = ((Ext*)((char*)iVar6 + 0x60))->Handle_ResolveObject();
          V3 pos;
          pos.x = *(float*)((char*)o + 0xb4);
          pos.y = *(float*)((char*)o + 0xb8);
          pos.z = *(float*)((char*)o + 0xbc);
          void* m = ((Ext*)((char*)iVar6 + 0x60))->Handle_ResolveObject();
          V3 rot;
          ((Ext*)&rot)->Mat3_ToEulerAngles((char*)m + 0x90);
          Ext* conn = (Ext*)g_12790c4; Iface* piVar10 = (Iface*)conn->Connect_RaiseParamError(iVar9->key, &pos, &rot, 1);
          if (((Ext*)iVar6)->Obj_IsActiveOrGlobalFlag() &&
              ((Ext*)*(void**)(g_127905c + 8))->Tree_IsAncestorOf(g_1959e1c)) {
            Str name;
            { Str prefix(L"amgrenade"); Format_PlayerNameUnique_005c7e50(&name, prefix, ((Ext*)((char*)iVar6 + 0x84))->Table_GetValueByWordKey2()); }
            piVar10->s10(&name);
          }
          char uVar4 = ((Ext*)iVar6)->Lookup_NextValidEntry(*(int*)((char*)iVar7 + 0x36c), 1);
          BipedProjectileChange* uVar11 = new BipedProjectileChange(
              iVar6, piVar10, *(int*)((char*)iVar7 + 0x36c), uVar4, 1);
          ((Ext*)world)->StateOfWorld_QueueApply(uVar11);
        }
        BAR((char)(int)this) // FILLER: see the header
        field_48 = 0.0f;
      }
    }
  }
}
