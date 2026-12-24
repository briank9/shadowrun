// STATUS: MATCH
// DOES: [Input] Opens the selection wheel (magic, tech and items) and tells the character and the controls about it.
// NAME: sr::ControlsManager::OpenSelectionWheel
struct Obj { void Ext(int a); };
struct X { void Set(int a, int b); };
struct Y { void Do(int a); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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
  char pad_0[0x20];
  unsigned h;   // +0x20
  void Obj_SetFlag6AndReset(X* x, Y* y);
};

// FUNCTION: 00798c30
void Self::Obj_SetFlag6AndReset(X* x, Y* y)
{
  if (x) x->Set(6, 1);
  y->Do(1);
  Resolve(&g_HandleTable[h & 0xffff], h)->Ext(1);
}
