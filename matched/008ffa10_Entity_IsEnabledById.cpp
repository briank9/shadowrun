// STATUS: MATCH
// DOES: [HUD] Tells whether the object that belongs to a marker is dead.
// NAME: HUDIcons_IsObjectDead
struct Flags { bool Has(int f); };            // 0x488ca0
struct Sub { int Get(); };                    // 0x71eba0
struct Ent {
  char pad_0[0x8];
  Flags* flags;
  char pad_c[0x10];
  Sub sub;
  bool Check(int v);                          // 0x8dc7e0
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern int g_enabledFlag;

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Rec { int id; int pad_4; unsigned h; };

struct Owner {
  char pad_0[0xb4];
  Rec** first;
  Rec** last;
  Rec* Find(int id) {
    for (Rec** it = first; it != last; ++it)
      if ((*it)->id == id) return *it;
    return 0;
  }
  bool IsEnabled(int id);
};

// FUNCTION: 008ffa10 ?IsEnabled@Owner@@QAE_NH@Z
bool Owner::IsEnabled(int id) {
  Rec* r = Find(id);
  Ent* o = Resolve(&g_HandleTable[r->h & 0xffff], r->h);
  if (!o) return false;
  if (!o->flags->Has(g_enabledFlag)) return false;
  return o->Check(o->sub.Get());
}
