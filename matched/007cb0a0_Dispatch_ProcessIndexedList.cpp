// STATUS: MATCH
// DOES: [Rendering] Draws all full-screen effects of one list of the game settings.
// NAME: FullScreenEffect_DrawList
struct Layer;
struct HandleEntry { Layer* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Layer* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Layer* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HList { unsigned* data; int count; };

struct Connect {
  HList* CollectParamValues(int i);   // 0x72fa80
};
Connect* Connect_EnsureInitAndGet();   // 0x716a40

struct Dispatch {
  char pad_0[0x399];
  bool inited;
  char pad_39a[2];
  HList** lists;
  int count;
  void ProcessLayer(Layer* l);   // 0x7cafa0
  void ProcessIndexedList(int idx);
};

// FUNCTION: 007cb0a0
void Dispatch::ProcessIndexedList(int idx)
{
  if (!inited) {
    Connect* c = Connect_EnsureInitAndGet();
    for (int i = 0; i < count; i++) {
      HList** dst = &lists[i];
      *dst = c->CollectParamValues(i);
    }
    inited = true;
  }
  HList* l = lists[idx];
  if (l) {
    for (int i = 0; i < l->count; i++) {
      unsigned* ph = &l->data[i];
      Layer* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) ProcessLayer(o);
    }
  }
}
