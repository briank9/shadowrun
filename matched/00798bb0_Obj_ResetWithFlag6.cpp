// STATUS: MATCH
// DOES: [Input] Closes the selection wheel and gives the controls back to the character.
// NAME: sr::ControlsManager::CloseSelectionWheel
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
  void Obj_ResetWithFlag6(X* x, Y* y);
};

// FUNCTION: 00798bb0
void Self::Obj_ResetWithFlag6(X* x, Y* y)
{
  if (x) x->Set(6, 0);
  y->Do(0);
  Resolve(&g_HandleTable[h & 0xffff], h)->Ext(0);
}
