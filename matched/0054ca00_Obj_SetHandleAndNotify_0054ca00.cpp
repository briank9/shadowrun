// STATUS: MATCH
// DOES: [Lights] Changes the second picture that a light throws and starts to load it in the background.
// NAME: Elemental::Light::SetSecondPicture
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
void __cdecl Cache_FindOrCreatePush(ResId* a, int b, void* c, unsigned* d, void* e, void* f);
void __cdecl Callback_546840();

struct Owner {
  char pad_0[0x14];
  int f14;
  char pad_18[0x4b4 - 0x18];
  unsigned h4b4;
  char pad_4b8[0x540 - 0x4b8];
  ResId key;
  void ReleaseAndSetKey(const ResId* k, int unused);
};

// FUNCTION: 0054ca00
void Owner::ReleaseAndSetKey(const ResId* k, int unused)
{
  unsigned* ph = &h4b4;
  TestNode* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o && InterlockedDecrement(&o->rc) == 0) o->vf07();
  *ph = 0;
  ResId* r = &key;
  *r = *k;
  if (*r != DAT_01277b08)
    Cache_FindOrCreatePush(r, 0, this, ph, (void*)&Callback_546840, &f14);
}
