// STATUS: MATCH
// DOES: [Lights] Works out the size and middle of a lit character, together with his hologram; the size is kept between 0.25 and 4.
// NAME: EntityLighting::UpdateBounds
// Obj_UpdateScaleClamped: copy the resolved object's bounds, merge in the bounds of related objects, clamp the
// scale (w) to 0.25..4.0 and store the first Vec4.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec4 {
  float x, y, z, w;
};
struct __declspec(align(16)) Bounds {
  float f[11];
  Bounds& operator=(const Bounds& o) {
    f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4]; f[5] = o.f[5];
    f[6] = o.f[6]; f[7] = o.f[7]; f[8] = o.f[8]; f[9] = o.f[9]; f[10] = o.f[10];
    return *this;
  }
};
void __stdcall Sphere_MergeOrCopy(Bounds* dst, const Bounds* src);

struct Tree { bool IsAncestorOf(void* other); };
extern void* g_treeRoot;

struct RObj { char pad_0[0x40]; Bounds b; };
struct ObjHandle { RObj* Resolve(); };
struct EHandle { int h; void* Resolve(); };

struct StateObj { bool Check_StateNotIdle(); };
struct Slot { char pad_0[0x2c]; char active; char pad_2d[0x23]; struct Tbl { struct Act* Lookup(); } tbl; };
struct Act {
  virtual void v0();
  char pad_4[0x5c];
  ObjHandle h60;
};

struct Owner {
  char pad_0[8];
  Tree* tree;
  char pad_c[0x10];
  EHandle h1c;
  char pad_20[0x7ac - 0x20];
  ObjHandle h7ac;
  bool CheckThreshold(void* e);
  bool IsRangeNonEmpty(int k);
  Slot* StateSlot(int k);
};

struct Obj {
  char pad_0[0xc];
  Owner* owner;
  char pad_10[0x30];
  Bounds b;
};

struct Self {
  int pad_0;
  unsigned h;
  char pad_8[0x48];
  Vec4 out;
  void Obj_UpdateScaleClamped();
};

// FUNCTION: 00973e00
void Self::Obj_UpdateScaleClamped()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o == 0) return;
  Bounds b;
  const Obj* __restrict ro = o;
  b = ro->b;
  Owner* w = ro->owner;
  if (w != 0 && w->tree->IsAncestorOf(g_treeRoot) && w->CheckThreshold(w->h1c.Resolve())) {
    RObj* r = w->h7ac.Resolve();
    if (r) Sphere_MergeOrCopy(&b, &r->b);
    if (w->IsRangeNonEmpty(0xb)) {
      Slot* s = w->StateSlot(0xb);
      Act* a = s->tbl.Lookup();
      if (a) {
        StateObj* st = ((StateObj* (__thiscall*)(Act*))(*(void***)a)[0x1a4 / 4])(a);
        if (s->active || (st && st->Check_StateNotIdle())) {
          RObj* r2 = a->h60.Resolve();
          if (r2) Sphere_MergeOrCopy(&b, &r2->b);
        }
      }
    }
  }
  float sc = b.f[3];
  if (sc < 0.25f) sc = 0.25f;
  else if (sc > 4.0f) sc = 4.0f;
  out.x = b.f[0];
  out.y = b.f[1];
  out.z = b.f[2];
  out.w = sc;
}
