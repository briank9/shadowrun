// STATUS: MATCH
// DOES: [Animation] Tells whether the character is in animation state 51.
// NAME: sr::Biped::IsInAnimationState51
struct Obj {
  int GetType();
};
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
  char pad_0[0x364];
  unsigned h;   // +0x364
  bool Obj_CheckHandleCode33();
};

// FUNCTION: 007adb30
bool Self::Obj_CheckHandleCode33()
{
  unsigned* ph = &(*(unsigned**)((char*)this + 0x354))[(*(int*)((char*)this + 0x364))];
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o && o->GetType() == 0x33) return true;
  return false;
}
