// STATUS: MATCH
// DOES: [AI] Passes two values on to the squad of the AI and its team rules.
// NAME: AI_NotifySquad
struct Obj { void Ext(void* owner, int a, int b); };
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
  void Table_ForwardIfValid(int a, int b);
};

// FUNCTION: 00774860
void Self::Table_ForwardIfValid(int a, int b)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Ext(this, a, b);
}
