// STATUS: 92.6% eax/edx roles swapped in 64-bit zero test and final deref
struct Obj { int f0; int f4; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Out {
  int v;
  void Get(unsigned short id);
};

// FUNCTION: 0048e550
void Out::Get(unsigned short id) {
  volatile HandleEntry* q = &g_HandleTable[id];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  if (!a) { v = 0; return; }
  Obj* r = e.obj; unsigned tt = e.tag;
  v = r->f4;
}
