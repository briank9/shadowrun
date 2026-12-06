// STATUS: 15.3% handle-table copy to the stack + xor/cmp of the zero entry is the LTCG pattern (not matchable yet); the rest is structure only
// sr::Grapple::vf28: handle-table lookup (8-byte entries: ptr, check), AntiMagicTech::vf28, sets the grapple fields,
// entity helpers, then Ai_UpdateAlertState(0) on the entity.
extern int g_HandleTable[];                  // 0x11e8cf0, entries [ptr, check]

struct AntiMagicTech {
  void vf28(int a);
};

struct Sub1c {
  char pad_0[0xc];
  int LookupD();
};

struct Entity {
  char pad_0[0xbd0];
  float pos[3];                              // +0xbd0
  char IsActive();
  void GetPositionWithOffset(float* out);
  int* Resolve(int* out);
  void Update(int flag);
};

struct Grapple : AntiMagicTech {
  char pad_0[0x1c];
  Sub1c sub1c;                               // +0x1c
  unsigned int field_28;                     // +0x28
  char pad_2[0x48 - 0x2c];
  int field_48;
  float field_4c;
  float field_50[3];
  char field_5c[4];
  char pad_3[0x68 - 0x60];
  float field_68;
  int field_6c;
  char pad_4[0x80 - 0x70];
  float field_80;
  void Setup5(Entity* a, int b, Entity* c, int d, int e);
  void vf28(int param_2);
};

// FUNCTION: 00875320
void Grapple::vf28(int param_2) {
  unsigned int idx = field_28 & 0xffff;
  int local_8 = g_HandleTable[idx * 2];
  int local_4 = g_HandleTable[idx * 2 + 1];
  Entity* obj;
  if (local_4 == (int)field_28) {
    obj = (Entity*)local_8;
  } else {
    obj = 0;
  }
  if (obj->IsActive() != 0) {
    AntiMagicTech::vf28(param_2);
    field_48 = 1;
    field_4c = 0.0f;
    field_68 = 0.0f;
    field_6c = 3;
    field_80 = 0.0f;
    int r = sub1c.LookupD();
    obj->GetPositionWithOffset((float*)field_5c);
    field_50[0] = obj->pos[0];
    field_50[1] = obj->pos[1];
    field_50[2] = obj->pos[2];
    int local_c;
    int* p = obj->Resolve(&local_c);
    Setup5(obj, r + 0x100, obj, *p, 0);
    obj->Update(0);
  }
}
