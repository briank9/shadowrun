// STATUS: MATCH
// DOES: [Animation] Connects an animation with a skeleton and finds the table that fits them together.
// NAME: AnimPlayer::Bind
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

int Stub_ReturnZero_004811c0(const wchar_t* msg);

struct Key { int a, b; };
struct Obj { char pad[0x10]; Key key; };
struct Elem { unsigned hA; int pad4[2]; unsigned hB; int pad10[2]; };
struct ElemArr { int count; int pad4; Elem* data; };
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Desc { Key key; int pad8[2]; Vec3 v; int f1c; };
struct Inner { int pad0; Obj* obj; };
struct Ctx { int pad0[2]; Inner* inner; };

struct Pair {
  unsigned a, b;
  void Fix() { if (b >= 1u) a = 1; }
};

struct Rig {
  Desc* desc;
  Elem* elem;
  int pad8[2];
  Pair p10;
  float f18;
  int pad1c;
  Pair p20;
  int f28;
  float f2c, f30, f34;
  bool f38;
  Vec3 v3c;
  int f48;
  int f4c;
  void FindAppropriate(Desc* d, Ctx* c, ElemArr* arr);
};

// FUNCTION: 004bf430
void Rig::FindAppropriate(Desc* d, Ctx* c, ElemArr* arr)
{
  f48 = d->f1c;
  v3c.x = d->v.x; v3c.y = d->v.y; v3c.z = d->v.z;
  f28 = -1;
  f4c = -1;
  f2c = 0.0f;
  f30 = -1.0f;
  f34 = 1.0f;
  f38 = false;
  if (p10.b >= 1u) p10.a = 1;
  if (p20.b >= 1u) p20.a = 1;
  f18 = 0.0f;
  Obj* x = c->inner->obj;
  Key kx = x->key;
  Key kd = d->key;
  int n = arr->count;
  for (int i = 0; i < n; i++) {
    Elem* e = &arr->data[i];
    Obj* a = Resolve(&g_HandleTable[e->hA & 0xffff], e->hA);
    Obj* b = Resolve(&g_HandleTable[e->hB & 0xffff], e->hB);
    if (kd.a == a->key.a && kd.b == a->key.b && kx.a == b->key.a && kx.b == b->key.b) {
      desc = d;
      elem = e;
      return;
    }
  }
  if (Stub_ReturnZero_004811c0(L"Didn't find appropriate rig"))
    __debugbreak();
}
