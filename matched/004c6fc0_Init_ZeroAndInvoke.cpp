// STATUS: MATCH
// DOES: [Animation] Creates the player of an animation with up to two clips and connects it with a skeleton.
// NAME: Rig::Rig
// NOTE: the body of 004bf5e0 (matched in its own file) is in here as a noinline member, because the compiler must see that it does not change the empty array.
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
extern "C" void __stdcall Fn9892c8(void* p, unsigned sz, unsigned n, void (__cdecl* dtor)(void*));
extern "C" void __stdcall Fn466680(void* hdr, int alloc);
extern "C" void __cdecl Dtor_ReleaseMemberAndRefs(void* p);
extern "C" int g_PtrArrayAlloc;
struct ElemArr { int count; int pad4; Elem* data; int padc; ElemArr() : count(0), pad4(0), data(0), padc(0) {} ~ElemArr() {
    void* d = data;
    if (d) {
      unsigned n = ((unsigned*)d)[-1];
      Fn9892c8(d, 0x18, n, Dtor_ReleaseMemberAndRefs);
      Fn466680((unsigned*)d - 1, g_PtrArrayAlloc);
    }
  } };
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Desc {
  char pad0[0x40];
  Key key;
  char pad48[0x8];
  Vec3 v;
  int f5c;
  char pad60[0xa8];
  Key key2;
  char pad110[0xc0];
  int count;
};
struct Inner { int pad0; Obj* obj; int pad8; Obj* obj2; };
struct Ctx { int count; int pad4; Inner* inner; };

struct Pair {
  unsigned a, b;
  Pair() : a(0), b(2) {}
  void Fix(unsigned n) { if (n <= b) a = n; }
};

struct Sub {
  int d[2];
  Pair p;
  void Clear(int n) { for (int j = 0; j < n; j++) d[j] = 0; }
};

struct KE { Key* key; Elem* elem; };
struct KE2 { KE v[2]; KE2() { KE* p = v; int i = 1; do { p->key = 0; p->elem = 0; p++; } while (--i >= 0); } KE& operator[](int i) { return v[i]; } };
struct Rig {
  KE2 ke;
  Pair p10;
  Sub s18;
  int f28;
  float f2c, f30, f34;
  bool f38;
  Vec3 v3c;
  int f48;
  int f4c;
  void FindAppropriate(Desc* d, Ctx* c, ElemArr* arr, ElemArr* arr2);
  Rig(Desc* d, Ctx* c, ElemArr* arr);
};

__declspec(noinline)
void Rig::FindAppropriate(Desc* d, Ctx* c, ElemArr* arr, ElemArr* arr2)
{
  if (d->count > 0) {
    f48 = d->f5c;
    v3c = d->v;
  }
  f2c = 0.0f;
  f30 = -1.0f;
  f34 = 1.0f;
  f38 = false;
  f28 = -1;
  f4c = -1;
  int n = c->count;
  if (n > d->count)
    n = d->count;
  p10.Fix(n);
  Sub* sp = &s18;
  sp->p.Fix(n);
  sp->Clear(n);
  {
    Obj* x = c->inner->obj;
    Key kx = x->key;
    Key kd = d->key;
    int cnt = arr->count;
    for (int i = 0; i < cnt; i++) {
      Elem* e = &arr->data[i];
      Obj* a = Resolve(&g_HandleTable[e->hA & 0xffff], e->hA);
      Obj* b = Resolve(&g_HandleTable[e->hB & 0xffff], e->hB);
      if (kd.a == a->key.a && kd.b == a->key.b && kx.a == b->key.a && kx.b == b->key.b) {
        ke[0].key = &d->key;
        ke[0].elem = e;
        goto second;
      }
    }
    if (Stub_ReturnZero_004811c0(L"Didn't find appropriate rig"))
      __debugbreak();
  }
second:
  if (n > 1) {
    Obj* x = c->inner->obj2;
    Key kx = x->key;
    Key* pk = &d->key2;
    Key kd = *pk;
    int cnt = arr2->count;
    for (int i = 0; i < cnt; i++) {
      Elem* e = &arr2->data[i];
      Obj* a = Resolve(&g_HandleTable[e->hA & 0xffff], e->hA);
      Obj* b = Resolve(&g_HandleTable[e->hB & 0xffff], e->hB);
      if (kd.a == a->key.a && kd.b == a->key.b && kx.a == b->key.a && kx.b == b->key.b) {
        ke[1].key = pk;
        ke[1].elem = e;
        return;
      }
    }
  }
}

// FUNCTION: 004c6fc0
Rig::Rig(Desc* d, Ctx* c, ElemArr* arr) {
  ElemArr tmp;
  FindAppropriate(d, c, arr, &tmp);
}
