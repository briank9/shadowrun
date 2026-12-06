// STATUS: 21.3% frame size and EH/LTCG-inlined handle lookup differ (see notes)
// sr::AntiMagicTech::vf17: per-frame update. Looks up the handle-table object, runs a charge timer (field_4c),
// then a second timer (field_48) that fires a grenade-style projectile via BipedProjectileChange.
struct AntiMagicTech;

extern int g_HandleTable[];
extern char* g_126deec;
extern char* g_1279074;
extern int g_01277b08;
extern int g_01277b0c;
extern void* g_1959e1c;
extern char* g_127905c;
extern char* g_12790c4;

// Every callee is a __thiscall: ((Ext*)self)->Name(args) puts self in ecx.
struct Ext {
  void Reflexes_vf17();
  void* HandleTable_ResolvePtr();
  void* Table_GetValueByWordKey5();
  void* Table_GetEntryIfValidB();
  bool Wrap_ResultNotEquals7(int v);
  void* Handle_ResolveObject();
  void Mat3_ToEulerAngles(void* mat);
  void* Connect_RaiseParamError(void* a, void* b, int c);
  bool Obj_IsActiveOrGlobalFlag();
  bool Tree_IsAncestorOf(void* a);
  void WString_Assign(const wchar_t* s);
  void StrBuf_Release();
  int Table_GetValueByWordKey2();
  char Lookup_NextValidEntry(int a, int b);
  void* BipedProjectileChange_ctor(void* a, void* b, int c, int d, int e);
  void StateOfWorld_QueueApply(void* v);
  bool Obj_IsValueBelowThreshold(void* v);
  void* HandleTable_ResolveE();
};

void __cdecl Format_PlayerNameUnique_005c7e50(void* out, void* buf, int v);
void* __cdecl Mem_New(unsigned int n);

struct V3 { float x, y, z; };

struct Str {
  void* f0;
  void Assign(const wchar_t* s);
  ~Str();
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
  virtual void s10(void* a);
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
  char field_54[0x20];    // 0x54
};

// FUNCTION: 008642e0
void AntiMagicTech::vf17() {
  unsigned int idx = hRef & 0xffff;
  int local_44 = g_HandleTable[idx * 2];
  int local_40 = g_HandleTable[idx * 2 + 1];
  int local_64;
  if (local_40 == (int)hRef) {
    local_64 = local_44;
  } else {
    local_64 = 0;
  }
  int iVar9 = local_64;
  ((Ext*)this)->Reflexes_vf17();
  float dt = (float)*(double*)(g_126deec + 0x40);
  char* world = g_1279074;
  if (world[0x10d] != 0) {
    char* key = (char*)iVar9 + 0xb8;
    if (*(int*)key != g_01277b08 || *(int*)(key + 4) != g_01277b0c) {
      void* iVar6 = ((Ext*)field_28)->HandleTable_ResolvePtr();
      void* iVar7 = ((Ext*)field_54)->Table_GetValueByWordKey5();
      if (field_50 == 0 || !(field_4c > 0.25f)) {
        field_4c = (float)((double)field_4c + (double)dt);
      } else {
        field_50 = 0;
        bool bVar2 = true;
        if (((char*)iVar6)[0x988] != 0 || ((char*)iVar6)[0x989] != 0) {
          bVar2 = false;
        }
        void* iVar8 = ((Ext*)((char*)iVar6 + 0xf90))->Table_GetEntryIfValidB();
        if ((iVar8 == 0 || *(int*)((char*)iVar8 + 0x234) == 0) && bVar2 &&
            0 < *(int*)((char*)iVar9 + 0xc0)) {
          int local_58 = 0;
          do {
            if (((Ext*)iVar6)->Wrap_ResultNotEquals7(*(int*)((char*)iVar7 + 0x36c))) {
              void* o = ((Ext*)((char*)iVar6 + 0x60))->Handle_ResolveObject();
              V3 local_3c;
              local_3c.x = *(float*)((char*)o + 0xb4);
              local_3c.y = *(float*)((char*)o + 0xb8);
              local_3c.z = *(float*)((char*)o + 0xbc);
                                          void* m = ((Ext*)((char*)iVar6 + 0x60))->Handle_ResolveObject();
              V3 local_24;
              ((Ext*)&local_24)->Mat3_ToEulerAngles((char*)m + 0x90);
              Iface* piVar10 = (Iface*)((Ext*)g_12790c4)->Connect_RaiseParamError(&local_3c, &local_24, 1);
              if (((Ext*)iVar6)->Obj_IsActiveOrGlobalFlag() &&
                  ((Ext*)*(void**)(g_127905c + 8))->Tree_IsAncestorOf(g_1959e1c)) {
                Str local_68;
                local_68.Assign(0);
                Str wstr;
                wstr.Assign(L"amgrenade");
                int v = ((Ext*)((char*)iVar6 + 0x84))->Table_GetValueByWordKey2();
                Format_PlayerNameUnique_005c7e50(&local_68, &wstr, v);
                wstr.~Str();
                ((Iface*)piVar10)->s10(&local_68);
                local_68.~Str();
              }
              char uVar4 = ((Ext*)iVar6)->Lookup_NextValidEntry(*(int*)((char*)iVar7 + 0x36c), 1);
              local_44 = (local_44 & ~0xff) | (unsigned char)uVar4;
              void* p = Mem_New(0x34);
              void* uVar11;
              if (p == 0) {
                uVar11 = 0;
              } else {
                uVar11 = ((Ext*)p)->BipedProjectileChange_ctor(iVar6, piVar10, *(int*)((char*)iVar7 + 0x36c), local_44, 1);
              }
              ((Ext*)world)->StateOfWorld_QueueApply(uVar11);
              iVar9 = local_64;
            }
            local_58 = local_58 + 1;
          } while (local_58 < *(int*)((char*)iVar9 + 0xc0));
        }
      }
      if (*(float*)((char*)iVar9 + 0xc4) > 0.0f) {
        void* u = ((Ext*)((char*)iVar6 + 0x1c))->HandleTable_ResolveE();
        if (!((Ext*)iVar6)->Obj_IsValueBelowThreshold(u) &&
            ((Ext*)iVar6)->Wrap_ResultNotEquals7(*(int*)((char*)iVar7 + 0x36c))) {
          float fVar1 = (float)((double)dt + (double)field_48);
          field_48 = fVar1;
          if ((double)fVar1 < (double)*(float*)((char*)iVar9 + 0xc4)) {
            return;
          }
          void* o = ((Ext*)((char*)iVar6 + 0x60))->Handle_ResolveObject();
          V3 uStack_30;
          uStack_30.x = *(float*)((char*)o + 0xb4);
          uStack_30.y = *(float*)((char*)o + 0xb8);
          uStack_30.z = *(float*)((char*)o + 0xbc);
          float uStack_2c = *(float*)((char*)o + 0xb8);
          float uStack_28 = *(float*)((char*)o + 0xbc);
          void* m = ((Ext*)((char*)iVar6 + 0x60))->Handle_ResolveObject();
          V3 auStack_18;
          ((Ext*)&auStack_18)->Mat3_ToEulerAngles((char*)m + 0x90);
          Iface* piVar10 = (Iface*)((Ext*)g_12790c4)->Connect_RaiseParamError(&uStack_30, &auStack_18, 1);
          if (((Ext*)iVar6)->Obj_IsActiveOrGlobalFlag() &&
              ((Ext*)*(void**)(g_127905c + 8))->Tree_IsAncestorOf(g_1959e1c)) {
            Str uStack_60;
            uStack_60.Assign(0);
            Str wstr;
            wstr.Assign(L"amgrenade");
            int uVar11 = ((Ext*)((char*)iVar6 + 0x84))->Table_GetValueByWordKey2();
            Format_PlayerNameUnique_005c7e50(&uStack_60, &wstr, uVar11);
            wstr.~Str();
            ((Iface*)piVar10)->s10(&uStack_60);
            uStack_60.~Str();
          }
          char uVar4 = ((Ext*)iVar6)->Lookup_NextValidEntry(*(int*)((char*)iVar7 + 0x36c), 1);
          local_44 = (local_44 & ~0xff) | (unsigned char)uVar4;
          void* p = Mem_New(0x34);
          void* uVar11;
          if (p == 0) {
            uVar11 = 0;
          } else {
            uVar11 = ((Ext*)p)->BipedProjectileChange_ctor(iVar6, piVar10, *(int*)((char*)iVar7 + 0x36c), local_44, 1);
          }
          ((Ext*)world)->StateOfWorld_QueueApply(uVar11);
        }
        field_48 = 0.0f;
      }
    }
  }
}
