// STATUS: MATCH
// DOES: [Tech] Fires the grappling hook.
// NAME: sr::Grapple::SwitchOn
// sr::Grapple::vf28: handle-table lookup (8-byte entries: ptr, check), AntiMagicTech::vf28, sets the grapple fields,
// entity helpers, then Ai_UpdateAlertState(0) on the entity.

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

struct HandleEntry { Entity* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];          // 0x11e8cf0

__forceinline Entity* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Entity* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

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
  Entity* obj = ResolveH(&g_HandleTable[field_28 & 0xffff], field_28);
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
