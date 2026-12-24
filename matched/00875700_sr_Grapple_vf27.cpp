// STATUS: MATCH
// DOES: [Tech] Plays the end effect of the grappling hook and removes its rope.
// NAME: sr::Grapple::PlayEndEffect
// sr::Grapple::vf27: Reflexes::vf27, release the +0x70 handle object (vf21), clear it, resolve the +0x28 entity and
// the +0x1c owner, then Setup5 with the owner's +0x138 (state 4) or +0x118 data.
struct Reflexes {
  void vf27(int a);                          // 0x880c00
};

struct Rel {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void Release();                    // +0x54
};

struct Entity {
  int* Resolve(int* out);                    // 0x611c90
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];          // 0x11e8cf0

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline void* Get() const { return ResolveH(&g_HandleTable[h & 0xffff], h); }
};

namespace sr {
struct Grapple : Reflexes {
  char pad_0[0x1c];
  unsigned h1c;                              // +0x1c
  char pad_20[0x28 - 0x20];
  Hnd h28;                              // +0x28
  char pad_2c[0x48 - 0x2c];
  int field_48;                              // +0x48
  char pad_4c[0x6c - 0x4c];
  int field_6c;                              // +0x6c
  unsigned h70;                              // +0x70
  void Setup5(Entity* a, char* b, Entity* c, int d, int e);   // 0x8750f0
  void vf27(int param_2);
};

// FUNCTION: 00875700
void Grapple::vf27(int param_2) {
  Reflexes::vf27(param_2);
  Rel* r = (Rel*)ResolveH(&g_HandleTable[h70 & 0xffff], h70);
  if (r) r->Release();
  h70 = 0;
  Entity* ent = (Entity*)h28.Get();
  char* own = (char*)ResolveH(&g_HandleTable[h1c & 0xffff], h1c);
  if (field_48 == 4) {
    Setup5(ent, own + 0x138, ent, field_6c, 0);
    return;
  }
  int local;
  Setup5(ent, own + 0x118, ent, *ent->Resolve(&local), 0);
}
}
