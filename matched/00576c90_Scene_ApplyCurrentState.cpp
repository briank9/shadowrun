// STATUS: MATCH
// DOES: [Rendering] Draws a shape now: chooses its shader, its corner points and the wanted list of triangles.
// NAME: Elemental::IndexedPrimitive::DrawWithIndices
struct Obj { char pad[0x40]; unsigned h40; int f44; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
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
struct Holder { char pad[0x70]; unsigned h70; };
struct Node { char pad[0x3c]; Holder* holder; };
struct Rec { int f0; int f4; };
struct Renderer {
  void v00(); void v01();
};
struct IRender {
  virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05();
  virtual void a06(); virtual void a07(); virtual void a08(); virtual void a09(); virtual void a0a(); virtual void a0b();
  virtual void a0c(); virtual void a0d(); virtual void a0e(); virtual void a0f(); virtual void a10(); virtual void a11();
  virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
  virtual void a18(); virtual void a19(); virtual void a1a(); virtual void a1b(); virtual void a1c(); virtual void a1d();
  virtual void a1e(); virtual void a1f(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
  virtual void Set90(int v, int w);
  virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b2a();
  virtual void b2b(); virtual void b2c(); virtual void b2d(); virtual void b2e(); virtual void b2f(); virtual void b30();
  virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36();
  virtual void b37(); virtual void b38(); virtual void b39(); virtual void b3a(); virtual void b3b(); virtual void b3c();
  virtual void b3d(); virtual void b3e(); virtual void b3f(); virtual void b40(); virtual void b41(); virtual void b42();
  virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48();
  virtual void b49(); virtual void b4a();
  virtual void Set12c(int v);
};
extern IRender* g_render;
Rec* __cdecl Table_GetIdAndFlag(Node* n, int k, int* flag);
void __cdecl Wrap_CallWithDefaults(int a, int flag, Node* n, Rec* r, int k, int p5, int p6, int p7, int p8, int p9);

struct Scene {
  void Table_FindByWordKey(Obj* o);
  void ApplyCurrentState(int p1, Node* n, int k, Rec* p4, int p5, unsigned short p6, unsigned short p7, unsigned short p8, unsigned short p9);
};

// FUNCTION: 00576c90
void Scene::ApplyCurrentState(int p1, Node* n, int k, Rec* p4, int p5, unsigned short p6, unsigned short p7, unsigned short p8, unsigned short p9)
{
  int flag;
  Rec* r = Table_GetIdAndFlag(n, k, &flag);
  unsigned* ph = &n->holder->h70;
  Obj* a = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  Obj* b = Resolve(&g_HandleTable[a->h40 & 0xffff], a->h40);
  g_render->Set12c(b->f44);
  Table_FindByWordKey(b);
  g_render->Set90(p4->f4, p6);
  Wrap_CallWithDefaults(p1, flag, n, r, k, p5, p6, p7, p8, p9);
}
