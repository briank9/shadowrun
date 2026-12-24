// STATUS: MATCH
// DOES: [Loading] Loads the style of a material when it is not there yet and returns whether that went well.
// NAME: Elemental::ShaderBall::LoadStyle
struct Obj;
struct A { char pad_0[0xc]; int fc; };
struct S78 { int pad; };
struct H { unsigned h; void Set(int v); };
int Ext(S78* s, A* a);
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

struct Self {
  char pad_0[0x70];
  unsigned h;   // +0x70
  int pad_74;
  S78 s78;
  bool Table_HasEntryCheck(A* a);
};

// FUNCTION: 0055e970
bool Self::Table_HasEntryCheck(A* a)
{
  if (!Resolve(&g_HandleTable[h & 0xffff], h)) {
    ((H*)&h)->Set(Ext(&s78, a));
    return a->fc <= 0;
  }
  return true;
}
