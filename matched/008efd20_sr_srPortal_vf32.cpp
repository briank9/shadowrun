// STATUS: MATCH
// DOES: [Map] Takes a mesh away from a portal.
// NAME: sr::srPortal::RemoveMesh
struct Tree { bool Tree_IsAncestorOf(void* other); };
struct Obj { char pad_0[0x10]; int f10; };
struct Pool { void Pool_ReleaseNodeByKey(void* key); char pad[0x10]; };
struct Mesh { char pad_0[8]; Tree* tree; char pad_c[0x34 - 0xc]; unsigned h; };
struct Mgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Release(Obj*); };
extern Mgr* g_mgr;
extern void* g_portalClass;
int Stub_ReturnZero_004811e0(const wchar_t* msg);
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct srPortal {
  char pad_0[0x134];
  Pool p134;
  Pool p144;
  void vf32(Mesh* m);
};
// FUNCTION: 008efd20
void srPortal::vf32(Mesh* m)
{
  Obj* o = Resolve(&g_HandleTable[m->h & 0xffff], m->h);
  if (m->tree->Tree_IsAncestorOf(g_portalClass)) {
    p134.Pool_ReleaseNodeByKey(m);
    p144.Pool_ReleaseNodeByKey(o);
  } else {
    if (Stub_ReturnZero_004811e0(L"Cannot have a real simple mesh attached to a portal")) __debugbreak();
  }
  o->f10 = 0;
  g_mgr->Release(o);
}
