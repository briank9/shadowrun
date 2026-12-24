// STATUS: MATCH
// DOES: [Camera] Starts a soft change of the zoom from its present value to a new one.
// NAME: sr::Biped::StartZoomChange
struct Tree { bool IsAncestorOf(void* other); };            // 0x488ca0
extern void* g_treeRoot;                                     // 0x1957a30
struct Info { char pad[0x120]; float value; };
struct Table { Info* Lookup(); };                            // 0x74c0d0
struct HandleObj { int pad0[2]; Tree* tree; char pad[0x2d8]; Table table; };

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct F { float v; F& operator=(const F& o) { v = o.v; return *this; } };
struct Obj {
  char pad0[0x80c];
  F f80c;
  bool f810;
  F f814;
  float f818;
  F f81c;
  F f820;
  float f824;
  char pad828[0xf90 - 0x828];
  unsigned h;
  void InitBlendParams(float x);
};

// FUNCTION: 00940c10
void Obj::InitBlendParams(float x)
{
  float v = 0.25f;
  HandleObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o != 0) {
    if (o->tree->IsAncestorOf(g_treeRoot))
      v = o->table.Lookup()->value;
  }
  F z; z.v = 0.0f; f814 = z;
  f81c = f80c;
  f820 = f80c;
  f824 = x;
  f818 = v;
  f810 = true;
}
