// STATUS: 98.8% only the lea/fld SIB base/index order (ecx+eax vs eax+ecx) differs; ~20 index/accessor/Array variants tried
struct Rect4 { float x, y, z, w; };
struct Item { char pad_0[0x20]; Rect4 r; char pad_30[0x10]; };
struct Obj {
  char pad_0[0xc];
  Item* items;
  int n;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern const float g_one;

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0xd0];
  unsigned h;   // +0xd0
  void Handle_GetItemRect(int i, Rect4* out);
};

// FUNCTION: 007001f0
void Self::Handle_GetItemRect(int i, Rect4* out)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && i < o->n) {
    Item* it = o->items; Rect4* r = &it[i].r;
    out->x = r->x; out->y = r->y; out->z = r->z; out->w = r->w;
    return;
  }
  out->x = 0.0f; out->y = 0.0f; out->z = 1.0f; out->w = 1.0f;
}
