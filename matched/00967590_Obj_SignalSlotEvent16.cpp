// STATUS: MATCH
// DOES: [Animation] Asks the weapon animation to change to state 0x16.
// NAME: sr::Biped::RequestWeaponState16
struct Obj { void Signal(int a, int b); };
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
  void Obj_SignalSlotEvent16();
};

// FUNCTION: 00967590
void Self::Obj_SignalSlotEvent16()
{
  unsigned* ph = &(*(unsigned**)((char*)this + 0x35c))[(*(int*)((char*)this + 0x364))];
  Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Signal(0x16, 1);
}
