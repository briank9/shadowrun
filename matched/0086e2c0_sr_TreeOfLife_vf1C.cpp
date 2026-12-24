// STATUS: MATCH
// DOES: [Magic] Uses the tree of life magic.
// NAME: sr::TreeOfLife::Use
struct ID { int low, high; };
extern ID g_empty;
struct Obj { char pad[0xf8]; ID id; };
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

namespace sr {
struct Gust {
    char pad[0x1c];
    unsigned handle;
    void vf1C(int);
};
struct TreeOfLife : Gust {
    void vf1C(int);
};

// FUNCTION: 0086e2c0
void TreeOfLife::vf1C(int arg)
{
    Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (obj->id.low == g_empty.low && obj->id.high == g_empty.high)
        return;
    Gust::vf1C(arg);
}
}
