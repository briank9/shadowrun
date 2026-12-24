// STATUS: MATCH
// DOES: [AI] Lets the squad of the AI change the weight of a wish, so that the orders of the group count.
// NAME: AI_ApplySquadWeight
struct Obj {
  float ApplyChainedFloat(void* t, int a, float f, int c);
};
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
  char pad_0[0x300];
  unsigned h;   // +0x300
  float Obj_ScaleIfActive(int a, float f, int c);
};

// FUNCTION: 00774780
float Self::Obj_ScaleIfActive(int a, float f, int c)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->ApplyChainedFloat(this, a, f, c);
  return f;
}
