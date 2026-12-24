// STATUS: MATCH
// DOES: [Lights] Changes a further file of a light and loads it at once.
// NAME: Elemental::Light::SetExtraResource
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
unsigned __cdecl Resource_LoadAndPublish(ResId* p, Params* c);
struct Ref {
  unsigned h;
  void AssignNodeRef(unsigned v);
};

struct Owner {
  char pad_0[0x548];
  ResId key;
  char pad_550[0x558 - 0x550];
  Ref ref;
  void ReleaseHandleSetPair(const ResId* k, Params* p);
};

// FUNCTION: 0054cab0
void Owner::ReleaseHandleSetPair(const ResId* k, Params* p)
{
  Ref* pr = &ref;
  TestNode* o = Resolve(&g_HandleTable[pr->h & 0xffff], pr->h);
  if (o && InterlockedDecrement(&o->rc) == 0) o->vf07();
  pr->h = 0;
  ResId* r = &key;
  *r = *k;
  if (*r != DAT_01277b08)
    pr->AssignNodeRef(Resource_LoadAndPublish(r, p));
}
