// STATUS: 97.1% - unneeded volatile removed; improved from 92.6%: Hi() puts tag in high dword (mov edx,tag; xor eax,eax; or); success f4 still eax vs edx
struct Obj { int f0; int f4; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Out {
  int v;
  void Get(unsigned short id);
};

// Zero-extend tag into the HIGH half so the u64 test is xor eax / mov edx / or (not the reverse).
__forceinline unsigned __int64 Hi(unsigned t) {
  unsigned __int64 a;
  *(unsigned*)&a = 0;
  *((unsigned*)&a + 1) = t;
  return a;
}

// FUNCTION: 0048e550
void Out::Get(unsigned short id) {
  HandleEntry* q = &g_HandleTable[id];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = Hi(e.tag);
  if (!a) { v = 0; return; }
  Obj* r = e.obj; unsigned tt = e.tag;
  v = r->f4;
}
