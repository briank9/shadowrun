// STATUS: MATCH
// DOES: [Lights] Changes the model of the visible light shaft of a light and creates the shaft.
// NAME: Elemental::Light::SetShaftModel
// Elemental_LightShaft_Reinit: release handle, set resource key, recreate element + primitive (sister of 0054cab0).
struct TestNode { char pad_0[0xc]; long rc; void vf07(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline TestNode* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct ResId { unsigned a, b; };
extern ResId DAT_01277b08;
inline bool operator!=(const ResId& x, const ResId& y) { return x.a != y.a || x.b != y.b; }
struct Params;
struct Obj;
struct Handle { unsigned h; Obj* Get(); };
struct Resource { char pad_0[0x40]; Handle table; };
Resource* __cdecl Resource_LoadAndPublish(ResId* p, Params* c);
struct Ref {
  unsigned h;
  void AssignNodeRef(void* v);
};
struct LightShaftPrimitive { void Wrap(Obj* o); };
struct LightShaftElement {
  int vptr;
  int f4;
  char pad_8[0xc0 - 8];
  Ref ref;    // 0xc0
  int fc4;
};
LightShaftElement* LightShaftElement_Create(int p);
LightShaftPrimitive* LightShaftPrimitive_Create(int p);

struct Owner {
  int vptr;
  int f4;
  char pad_8[0x4b8 - 8];
  Ref ref;          // 0x4b8
  int f4bc;
  char pad_4c0[0x550 - 0x4c0];
  ResId key;        // 0x550
  void Reinit(const ResId* k, Params* p);
};

// FUNCTION: 0054cb60
void Owner::Reinit(const ResId* k, Params* p)
{
  Ref* pr = &ref;
  TestNode* o = Resolve(&g_HandleTable[pr->h & 0xffff], pr->h);
  if (o && InterlockedDecrement(&o->rc) == 0) o->vf07();
  pr->h = 0;
  ResId* r = &key;
  *r = *k;
  if (*r != DAT_01277b08) {
    Resource* res = Resource_LoadAndPublish(r, p);
    pr->AssignNodeRef(res);
    LightShaftElement* el = LightShaftElement_Create(4);
    LightShaftPrimitive* pm = LightShaftPrimitive_Create(4);
    pm->Wrap(res->table.Get());
    if (el) f4bc = el->f4; else f4bc = 0;
    el->fc4 = f4;
    el->ref.AssignNodeRef(pm);
  }
}
