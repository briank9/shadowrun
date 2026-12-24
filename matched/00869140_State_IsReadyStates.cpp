// STATUS: MATCH
// DOES: [Magic] Tells whether the smoke magic is being cast or active.
// NAME: sr::Ghost::IsCastingOrActive
struct Obj;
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  bool State_IsReadyStates();
};

// FUNCTION: 00869140
bool Self::State_IsReadyStates()
{
  {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
  }
  switch ((*(unsigned*)((char*)this + 0x28))) {
  case 0: case 1: case 4: return true;
  case 5: case 6: return false;
  }
  return false;
}
